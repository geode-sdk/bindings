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

