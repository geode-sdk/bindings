#include <Geode/binding/CCMenuExtra.hpp>

#if defined(GEODE_IS_WINDOWS) || defined(GEODE_IS_IOS)
#endif

#if defined(GEODE_IS_WINDOWS)
#endif

#if defined(GEODE_IS_IOS)
CCMenuExtra* CCMenuExtra::create()
{
    auto ret = new CCMenuExtra();
    if (ret->init()) {
        ret->autorelease();
        return ret;
    }
    delete ret;
    return nullptr;
}

bool CCMenuExtra::ccTouchBegan(cocos2d::CCTouch* touch, cocos2d::CCEvent* event)
{
    bool began = CCMenu::ccTouchBegan(touch, event);
    if (began) {
        repeatSelectionChanged();
    }
    return began;
}

void CCMenuExtra::ccTouchMoved(cocos2d::CCTouch* touch, cocos2d::CCEvent* event) {
    cocos2d::CCMenuItem* previousSelectedItem = m_pSelectedItem;
    CCMenu::ccTouchMoved(touch, event);
    if (m_pSelectedItem != previousSelectedItem) {
        repeatSelectionChanged();
    }
}
#endif

#if defined(GEODE_IS_IOS) || defined(GEODE_IS_ANDROID)
CCMenuExtra::CCMenuExtra() {
    m_repeatDelay = 0.f;
    m_repeatInterval = 0.f;
    m_repeatActive = false;
}

CCMenuExtra::~CCMenuExtra() {}
#endif
