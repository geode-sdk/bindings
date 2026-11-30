#include <Geode/binding/EditorSoundsSettingsPopup.hpp>

#if defined(GEODE_IS_WINDOWS) || defined(GEODE_IS_IOS)
#endif

#if defined(GEODE_IS_WINDOWS)
EditorSoundsSettingsPopup::EditorSoundsSettingsPopup() {
    m_soundsLayer = nullptr;
    m_confirmingClearAll = false;
}

EditorSoundsSettingsPopup* EditorSoundsSettingsPopup::create(EditorSoundsLayer* layer) {
    auto pRet = new EditorSoundsSettingsPopup();
    if (pRet && pRet->init(layer)) {
        pRet->autorelease();
        return pRet;
    }
    delete pRet;
    return nullptr;
}
#endif

#if defined(GEODE_IS_IOS)
#endif
