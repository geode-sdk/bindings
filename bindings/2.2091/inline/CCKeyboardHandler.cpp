#include <Geode/mapping/CCKeyboardHandler.hpp>


#if defined(GEODE_IS_WINDOWS) || defined(GEODE_IS_IOS)
#endif

#if defined(GEODE_IS_WINDOWS)
#endif

#if defined(GEODE_IS_IOS)
void CCKeyboardHandler::setDelegate(CCKeyboardDelegate* pDelegate) {
    m_pDelegate = pDelegate;
}
#endif

