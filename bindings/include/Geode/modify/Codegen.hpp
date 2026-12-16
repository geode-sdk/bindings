#pragma once

// Defines macros used within codegen, as to not rely on
// macros defined in newer Geode versions

#ifndef GEODE_APPLY_MODIFY_FOR_FUNCTION_ERROR_UNHOOKABLE
#define GEODE_APPLY_MODIFY_FOR_FUNCTION_ERROR_UNHOOKABLE(ClassName_, FunctionName_, ...)                      \
    do {                                                                                                      \
        static auto constexpr different = Unique::different<                                                  \
            Resolve<__VA_ARGS__>::func(&Base::FunctionName_),                                                 \
            Resolve<__VA_ARGS__>::func(&Derived::FunctionName_)                                               \
        >();                                                                                                  \
        static_assert(!different,                                                                             \
            "Function " #ClassName_ "::" #FunctionName_ " has been declared unhookable on this platform"      \
        );                                                                                                    \
    } while (0);
#endif

// Warns the user of a no-ref function if it is hooked. Can
// be silenced by defining GEODE_DISABLE_NO_REF_WARNINGS before
// Geode includes.
// Uses diagnose_if instead of [[deprecated]] which is suppressed
// in system headers
#ifndef GEODE_MODIFY_WARN_NO_REF
#if defined(__clang__) && !defined(GEODE_DISABLE_NO_REF_WARNINGS)
#define GEODE_MODIFY_WARN_NO_REF(ClassName_, FunctionName_, ...)                                              \
    do {                                                                                                      \
        static auto constexpr different = Unique::different<                                                  \
            Resolve<__VA_ARGS__>::func(&Base::FunctionName_),                                                 \
            Resolve<__VA_ARGS__>::func(&Derived::FunctionName_)                                               \
        >();                                                                                                  \
        struct NoRef {                                                                                        \
            __attribute__((diagnose_if(true, "Function " #ClassName_ "::" #FunctionName_                      \
                " is not referenced on this platform, so your hook may not be called", "warning")))           \
            static void warn(std::true_type) {}                                                               \
            static void warn(std::false_type) {}                                                              \
        };                                                                                                    \
        NoRef::warn(std::bool_constant<different>{});                                                         \
    } while (0);
#else
#define GEODE_MODIFY_WARN_NO_REF(ClassName_, FunctionName_, ...)
#endif
#endif

#ifndef GEODE_BINDINGS_CONCAT
#define GEODE_BINDINGS_CONCAT_IMPL(x, y) x##y
#define GEODE_BINDINGS_CONCAT(x, y) GEODE_BINDINGS_CONCAT_IMPL(x, y)
#endif

#ifndef GEODE_DEFINE_ALIAS_HELPERS
#define GEODE_DEFINE_ALIAS_HELPERS(name) \
    decltype(name)& GEODE_BINDINGS_CONCAT(_get_member_, name)() { return name; } \
    void GEODE_BINDINGS_CONCAT(_set_member_, name)(decltype(name) _value_) { name = std::move(_value_); }
#endif

#ifndef __has_declspec_attribute
#define __has_declspec_attribute(x) 0
#endif

#ifndef GEODE_DEFINE_ALIAS
#if defined(_MSC_VER) || __has_declspec_attribute(property)
#define GEODE_DEFINE_ALIAS(canonical, alias) \
    [[deprecated("This name is deprecated, use " #canonical " instead of " #alias)]] \
    __declspec(property(get = GEODE_BINDINGS_CONCAT(_get_member_, canonical), put = GEODE_BINDINGS_CONCAT(_set_member_, canonical))) \
    decltype(canonical) alias;
#else
#error Geode requires -fdeclspec for member aliases
#endif
#endif


// dlopen helper for android
#ifdef __ANDROID__
#include <dlfcn.h>
#include <android/log.h>
#include <cstdlib>

namespace geode::codegen {
    inline void* safeDlsym(const char* binary, const char* symbol, int flags) {        
        auto handle = dlopen(binary, flags);
        if (!handle) {
            __android_log_print(ANDROID_LOG_ERROR, "Geode", "safeDlsym: failed to dlopen %s", binary);
            abort();
        }

        auto sym = dlsym(handle, symbol);
        if (!sym) {
            __android_log_print(ANDROID_LOG_ERROR, "Geode", "safeDlsym: symbol %s not found in %s", symbol, binary);
            abort();
        }

        return sym;
    }
}
#endif
