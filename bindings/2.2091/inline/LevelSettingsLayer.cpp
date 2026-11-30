#include <Geode/binding/LevelSettingsLayer.hpp>
#include <Geode/binding/ColorSelectPopup.hpp>


#if defined(GEODE_IS_WINDOWS) || defined(GEODE_IS_IOS)
void LevelSettingsLayer::showPicker(ColorAction* action) {
    auto popup = ColorSelectPopup::create(action);
    popup->m_delegate = this;
    popup->show();
}
#endif

#if defined(GEODE_IS_WINDOWS)
LevelSettingsLayer::LevelSettingsLayer() {
    m_songSelectNode = nullptr;
    m_speed = Speed::Normal;
    m_bgColorSprite = nullptr;
    m_gColorSprite = nullptr;
    m_g2ColorSprite = nullptr;
    m_lineColorSprite = nullptr;
    m_mgColorSprite = nullptr;
    m_mg2ColorSprite = nullptr;
    m_moreColorsSprite = nullptr;
    m_backgroundSprite = nullptr;
    m_groundSprite = nullptr;
    m_middlegroundSprite = nullptr;
    m_speedSprite = nullptr;
    m_modeSprite = nullptr;
    m_settingsObject = nullptr;
    m_unkPtr = nullptr;
    m_modeToggles = nullptr;
    m_speedButtons = nullptr;
    m_delegate = nullptr;
    m_editorLayer = nullptr;
    m_orderInput = nullptr;
    m_channelInput = nullptr;
    m_classicButton = nullptr;
    m_platformerButton = nullptr;
    m_disableInput = false;
}

LevelSettingsLayer* LevelSettingsLayer::create(LevelSettingsObject* object, LevelEditorLayer* layer) {
    auto ret = new LevelSettingsLayer();
    if (ret->init(object, layer)) {
        ret->autorelease();
        return ret;
    }
    delete ret;
    return nullptr;
}
#endif

#if defined(GEODE_IS_IOS)
#endif

