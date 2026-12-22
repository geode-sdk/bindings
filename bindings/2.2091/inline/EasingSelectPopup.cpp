#include <Geode/binding/EasingSelectPopup.hpp>

EasingSelectPopup::EasingSelectPopup() {
    m_parentPopup = nullptr;
    m_durationProperty = 0;
    m_easingProperty = 0;
    m_easingRateProperty = 0;
    m_previewOnly = false;
    m_previewTime = 0.0f;
    m_cellButtons = nullptr;
    m_cellBackgrounds = nullptr;
    m_cellLabels = nullptr;
    m_previewSprites = nullptr;
}

#if defined(GEODE_IS_WINDOWS) || defined(GEODE_IS_IOS)
#endif

#if defined(GEODE_IS_WINDOWS)
    EasingSelectPopup* EasingSelectPopup::create(SetupTriggerPopup* parentPopup, int durationProperty, int easingProperty, int easingRateProperty) {
        auto ret = new EasingSelectPopup();
        if (ret->init(parentPopup, durationProperty, easingProperty, easingRateProperty)) {
            ret->autorelease();
            return ret;
        }
        delete ret;
        return nullptr;
    }
#endif

#if defined(GEODE_IS_IOS)
#endif
