#include <Geode/binding/CCMenuExtra.hpp>

#if defined(GEODE_IS_WINDOWS) || defined(GEODE_IS_IOS)
#endif

#if defined(GEODE_IS_WINDOWS)
#endif

#if defined(GEODE_IS_IOS)
#endif

#if defined(GEODE_IS_IOS) || defined(GEODE_IS_ANDROID)
CCMenuExtra::CCMenuExtra() {
    m_repeatDelay = 0.f;
    m_repeatInterval = 0.f;
    m_repeatActive = false;
}

CCMenuExtra::~CCMenuExtra() {}
#endif
