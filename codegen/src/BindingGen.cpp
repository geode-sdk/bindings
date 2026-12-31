#include "Shared.hpp"
#include <iostream>
#include <set>

namespace { namespace format_strings {
    // requires: base_classes, class_name
    constexpr char const* binding_include = R"GEN(#include "{base_directory}/{file_name}"
)GEN";

    constexpr char const* class_includes = R"GEN(#pragma once
#include <Geode/platform/platform.hpp>
#ifdef BINDINGS_ENABLE_GDSTL
#include <Geode/c++stl/gdstdlib.hpp>
#include <cocos2d.h>
#include <cocos-ext.h>
#endif
#include <Geode/GeneratedPredeclare.hpp>
#include <Geode/Enums.hpp>
#include <Geode/modify/Codegen.hpp>

)GEN";

    constexpr char const* class_no_includes = R"GEN(#pragma once
#include <Geode/platform/platform.hpp>

)GEN";

    constexpr char const* class_include_prereq = R"GEN(#include "{file_name}.hpp"
)GEN";

    constexpr char const* class_mapping_include_prereq = R"GEN(#include <Geode/mapping/{file_name}.hpp>
)GEN";

    constexpr char const* class_start = R"GEN(
class {class_name}{base_classes} {{
public:
    static constexpr auto CLASS_NAME = "{class_name}";
)GEN";

	constexpr char const* custom_constructor = R"GEN(    GEODE_CUSTOM_CONSTRUCTOR_GD({class_name}, {first_base})
)GEN";

	constexpr char const* custom_constructor_cutoff = R"GEN(    GEODE_CUSTOM_CONSTRUCTOR_CUTOFF({class_name}, {first_base})
)GEN";

    constexpr char const* custom_constructor_begin = R"GEN(    GEODE_CUSTOM_CONSTRUCTOR_BEGIN({class_name})
)GEN";

    constexpr char const* function_definition = R"GEN(
    /**
{docs}{docs_addresses}     */
    {static}{virtual}{return_type} {function_name}({parameters}){const};
)GEN";

    constexpr char const* error_definition = R"GEN(
private:
    [[deprecated("{class_name}::{function_name} not implemented")]]
    /**
{docs}{docs_addresses}     */
    {static}{virtual}{return_type} {function_name}({parameters}){const};
public:
)GEN";

    constexpr char const* structor_definition = R"GEN(
    /**
{docs}{docs_addresses}     */
    {function_name}({parameters});
)GEN";

    // requires: type, member_name, array
    constexpr char const* member_definition = R"GEN({private}    {type} {member_name};{public}
)GEN";

    constexpr char const* renamed_member_definition = R"GEN({private}    {type} {member_name};
    GEODE_DEFINE_ALIAS_HELPERS({member_name});
{renamed_members}{public}
)GEN";

    constexpr char const* pad_definition = R"GEN(    GEODE_PAD({hardcode});
)GEN";

    constexpr char const* class_end = R"GEN(};
)GEN";
}}

inline std::string nameForPlatform(Platform platform) {
    switch (platform) {
        case Platform::MacArm: return "MacOS (ARM)";
        case Platform::MacIntel: return "MacOS (Intel)";
        case Platform::Mac: return "MacOS";
        case Platform::Windows: return "Windows";
        case Platform::iOS: return "iOS";
        case Platform::Android: return "Android";
        default: // unreachable
            return "Windows";
    }
}

// Only Function and FunctionBindField
template <class T>
std::string generateAddressDocs(T const& f, PlatformNumber pn) {
    std::string ret;

    for (auto platform : {Platform::MacArm, Platform::MacIntel, Platform::Windows, Platform::iOS, Platform::Android}) {
        auto status = codegen::getStatusWithPlatform(platform, f);

        auto num = codegen::platformNumberWithPlatform(platform, pn);

        switch (status) {
            case BindStatus::NeedsBinding:
                ret += fmt::format("     * @note[short] {}: 0x{:x}{}\n",
                    nameForPlatform(platform),
                    num,
                    codegen::isUnhookableWithPlatform(platform, f) ? " (Unhookable)" : ""
                );
                break;
            case BindStatus::NeedsRebinding:
                ret += fmt::format("     * @note[short] {}: Rebinded{}\n",
                    nameForPlatform(platform),
                    codegen::isUnhookableWithPlatform(platform, f) ? " (Unhookable)" : ""
                );
                break;
            case BindStatus::Binded:
                ret += fmt::format("     * @note[short] {}\n",
                    nameForPlatform(platform)
                );
                break;
            case BindStatus::Inlined:
                ret += fmt::format("     * @note[short] {}: Out of line\n",
                    nameForPlatform(platform)
                );
                break;
            default:
                break;
        }
    }

    return ret;
}

std::string generateDocs(std::string const& docs) {
    if (docs.size() < 7) return "";
    auto ret = docs.substr(1, docs.size() - 6); // i hate this but idk how to generalize

    for (auto next = ret.find("        "); next != std::string::npos; next = ret.find("        ")) {
        ret.replace(next, 8, "     * ");
    }

    return ret;
}

std::string generateBindingHeader(Root const& root, std::filesystem::path const& singleFolder, std::unordered_set<std::string>* generatedFiles) {
    std::string output;
    std::string base_directory = singleFolder.filename().string();

    {
        std::string filename = "Standalones.hpp";
        output += fmt::format(format_strings::binding_include,
            fmt::arg("base_directory", base_directory),
            fmt::arg("file_name", filename)
        );

        if (generatedFiles != nullptr) {
            generatedFiles->insert(filename);
        }

        std::string beginning_output = format_strings::class_includes;
        std::string single_output;

        for (auto& f : root.functions) {
            if (codegen::getStatus(f) == BindStatus::Missing) continue;

            FunctionProto const* fb = &f.prototype;
            if ((fb->attributes.links & Platform::Windows) != Platform::None) {
                continue;
            }

            for (auto dep : f.prototype.attributes.depends) {
                beginning_output += codegen::getClassIncludeString(dep) + "\n";
            }

            std::string addressDocs = generateAddressDocs(f, f.binds);
            std::string docs = generateDocs(fb->attributes.docs);

            single_output += fmt::format(format_strings::function_definition,
                fmt::arg("virtual", ""),
                fmt::arg("static", ""),
                fmt::arg("class_name", ""),
                fmt::arg("const", ""),
                fmt::arg("function_name", fb->name),
                fmt::arg("parameters", codegen::getParameters(*fb)),
                fmt::arg("return_type", fb->ret.name),
                fmt::arg("docs_addresses", addressDocs),
                fmt::arg("docs", docs)
            );

        }

        writeFile(singleFolder / filename, beginning_output + single_output);
    }

    for (auto& cls : root.classes) {
        if (is_cocos_or_fmod_class(cls.name))
            continue;

        std::string filename = (codegen::getUnqualifiedClassName(cls.name) + ".hpp");
        output += fmt::format(format_strings::binding_include,
            fmt::arg("base_directory", base_directory),
            fmt::arg("file_name", filename)
        );

        if (generatedFiles != nullptr) {
            generatedFiles->insert(filename);
        }

        std::string single_output;
        if (cls.name != "GDString") {
            single_output += format_strings::class_includes;
        } else {
            single_output += format_strings::class_no_includes;
        }

        // Hack: Include fmod.hpp if potentially needed.
        if (can_find(cls.name, "FMOD")) {
            single_output += "#include <fmod.hpp>\n";
        }

        for (auto dep : cls.attributes.depends) {
            single_output += codegen::getClassIncludeString(dep) + "\n";
        }

        constexpr std::pair<char const*, char const*> member_types[] = {
            {"SeedValue", "SeedValue"},
            {"unordered_map", "unordered_map"},
            {"unordered_set", "unordered_set"},
            {"vector", "vector"},
            {"enumKeyCodes", "enumKeyCodes"},
            {"std::map", "map"},
            {"std::set", "set"},
            {"std::array", "array"},
            {"std::atomic", "atomic"},
            {"std::mutex", "mutex"},
            {"cocos2d::cc", "ccTypes"},
            {"cocos2d::CCPoint", "CCPoint"},
            {"cocos2d::CCSize", "CCPoint"},
            {"cocos2d::CCRect", "CCPoint"},
            {"cocos2d::SEL_", "CCObject"},
        };
        std::set<std::string> mapping_includes;
        for (auto [member_type, mapping] : member_types) {
            if (mapping_includes.contains(mapping)) continue;
            for (auto field : cls.fields) {
                if (auto fn = field.get_as<FunctionBindField>()) {
                    if (fn->prototype.ret.name.find(member_type) != std::string::npos) {
                        mapping_includes.insert(mapping);
                        goto break_whole;
                    }
                    for (auto [type, param] : fn->prototype.args) {
                        if (type.name.find(member_type) != std::string::npos) {
                            mapping_includes.insert(mapping);
                            goto break_whole;
                        }
                    }
                }
                if (auto m = field.get_as<MemberField>()) {
                    if (m->type.name.find(member_type) != std::string::npos) {
                        mapping_includes.insert(mapping);
                        goto break_whole;
                    }
                }
            }
            break_whole:
            int a = 5;
        }
        for (auto& mapping : mapping_includes) {
            single_output += fmt::format(format_strings::class_mapping_include_prereq, fmt::arg("file_name", mapping));
        }

        auto superclasses = codegen::getSuperclasses(cls);
        std::string supers = str_if(
            fmt::format(" : public {}", fmt::join(superclasses, ", public ")),
            !superclasses.empty()
        );

        single_output += fmt::format(::format_strings::class_start,
            fmt::arg("class_name", cls.name),
            fmt::arg("base_classes", supers)//,
            // fmt::arg("hidden", str_if("GEODE_HIDDEN ", (codegen::platform & (Platform::Mac | Platform::iOS)) != Platform::None))
        );

        // what.
        if (!superclasses.empty()) {
            single_output += fmt::format(
                fmt::runtime(is_cocos_class(superclasses[0])
                    ? format_strings::custom_constructor_cutoff
                    : format_strings::custom_constructor),
                fmt::arg("class_name", cls.name),
                fmt::arg("first_base", superclasses[0])
            );
        } else {
            // TODO: handle case where a class has no base, but has children
            if (cls.name == "KeybindSource") {
                single_output += fmt::format(
                    format_strings::custom_constructor_begin,
                    fmt::arg("class_name", cls.name)
                );
            }
        }

        bool unimplementedField = false;
        for (auto field : cls.fields) {
            MemberFunctionProto* fb;
            char const* used_format = format_strings::function_definition;

            std::string addressDocs;

            if (auto i = field.get_as<InlineField>()) {
                single_output += "\t" + i->inner + "\n";
                continue;
            } else if (auto m = field.get_as<MemberField>()) {

                if (m->platform == Platform::None || (m->platform & codegen::platform) != Platform::None) {
                    auto* opt = std::getenv("CODEGEN_FORCE_PUBLIC_MEMBER");
                    if (opt != nullptr && std::string_view(opt) == "1") {
                        unimplementedField = false;
                    }
                    if (m->attributes.renamed_from.empty()) {
                        single_output += fmt::format(format_strings::member_definition,
                            fmt::arg("private", unimplementedField ? "private:\n" : ""),
                            fmt::arg("public", unimplementedField ? "\npublic:" : ""),
                            fmt::arg("type", m->type.name),
                            fmt::arg("member_name", m->name + str_if(fmt::format("[{}]", m->count), m->count))
                        );
                    } else {
                        std::string renamed_members;
                        for (auto& renamed : m->attributes.renamed_from) {
                            renamed_members += fmt::format("    GEODE_DEFINE_ALIAS({}, {});\n", m->name, renamed);
                        }
                        single_output += fmt::format(format_strings::renamed_member_definition,
                            fmt::arg("private", unimplementedField ? "private:\n" : ""),
                            fmt::arg("public", unimplementedField ? "\npublic:" : ""),
                            fmt::arg("type", m->type.name),
                            fmt::arg("member_name", m->name + str_if(fmt::format("[{}]", m->count), m->count)),
                            fmt::arg("renamed_members", renamed_members)
                        );
                    }
                }

                continue;
            } else if (auto p = field.get_as<PadField>()) {
                auto hardcode = codegen::platformNumber(p->amount);

                if (hardcode > 0)
                    single_output += fmt::format(format_strings::pad_definition, fmt::arg("hardcode", hardcode));
                else if (hardcode == 0)
                    single_output += "    // no padding\n";
                else
                    unimplementedField = true;

                continue;
            } else if (auto fn = field.get_as<FunctionBindField>()) {
                if (codegen::getStatus(*fn) == BindStatus::Missing)
                    continue;

                fb = &fn->prototype;

                if (codegen::platformNumber(fn->binds) == -1 && codegen::getStatus(*fn) == BindStatus::NeedsBinding) {
                    continue;
                }

                addressDocs = generateAddressDocs(*fn, fn->binds);
            }

            std::string docs = generateDocs(fb->attributes.docs);

            single_output += fmt::format(fmt::runtime(used_format),
                fmt::arg("virtual", str_if("virtual ", fb->is_virtual)),
                fmt::arg("static", str_if("static ", fb->is_static)),
                fmt::arg("class_name", cls.name),
                fmt::arg("const", str_if(" const ", fb->is_const)),
                fmt::arg("function_name", fb->name),
                fmt::arg("parameters", codegen::getParameters(*fb)),
                fmt::arg("return_type", fb->ret.name),
                fmt::arg("docs_addresses", addressDocs),
                fmt::arg("docs", docs)
            );
        }

        // if (hasClass)
        single_output += ::format_strings::class_end;

        writeFile(singleFolder / filename, single_output);
    }

    return output;
}
