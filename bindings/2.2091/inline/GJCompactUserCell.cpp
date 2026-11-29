#include <Geode/binding/GJCompactUserCell.hpp>

#if defined(GEODE_IS_WINDOWS) || defined(GEODE_IS_IOS)
GJCompactUserCell::GJCompactUserCell(char const* identifier, float width, float height) : TableViewCell(identifier, width, height) {
    this->init();
}
#endif

#if defined(GEODE_IS_WINDOWS)
#endif

#if defined(GEODE_IS_IOS)
#endif
