#include <Geode/mapping/CCKeyboardActionManager.hpp>

#if defined(GEODE_IS_MACOS) || defined(GEODE_IS_IOS)
bool cocos2d::CCKeyboardActionManager::handleGlobalAction(int, bool) {
    return false;
}
#endif

#if defined(GEODE_IS_WINDOWS) || defined(GEODE_IS_IOS)
#endif

#if defined(GEODE_IS_WINDOWS)
#endif

#if defined(GEODE_IS_IOS)
#endif
