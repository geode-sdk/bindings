#include <Geode/binding/ScrollViewPopup.hpp>

float ScrollViewPopup::buildContent(cocos2d::CCNode*, float width, float) {
    // pure virtual
    return 0.0f;
}

#ifndef GEODE_IS_WINDOWS
ScrollViewPopup::~ScrollViewPopup() {}
#endif

#if defined(GEODE_IS_WINDOWS) || defined(GEODE_IS_IOS)
#endif

#if defined(GEODE_IS_WINDOWS)
#endif

#if defined(GEODE_IS_IOS)
#endif
