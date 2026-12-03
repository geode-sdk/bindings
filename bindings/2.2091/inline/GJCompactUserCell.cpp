#include <Geode/binding/GJCompactUserCell.hpp>

#ifndef GEODE_IS_MACOS
GJCompactUserCell::GJCompactUserCell(char const* identifier, float width, float height) : TableViewCell(identifier, width, height) {
    this->init();
}
#endif

#if defined(GEODE_IS_WINDOWS)
#endif

#if defined(GEODE_IS_IOS)
#endif
