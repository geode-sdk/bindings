#include <Geode/binding/FindObjectPopup.hpp>

#if !defined(GEODE_IS_IOS)
FindObjectPopup::FindObjectPopup() {
    m_groupID = 0;
}
#endif

#if defined(GEODE_IS_WINDOWS)
FindObjectPopup* FindObjectPopup::create(EditorUI* ui) {
    auto ret = new FindObjectPopup();
    if (ret->init(ui)) {
        ret->autorelease();
        return ret;
    }
    delete ret;
    return nullptr;
}

bool FindObjectPopup::init(EditorUI* editorUI) {
    m_resizeMode = 2;
    this->setWindowScaleBounds(.6f, 1.f);
    m_allowDraggingAnywhere = true;
    m_startCentered = true;
    return this->initWindow(editorUI, 200.f, 89.f, 3, 1);
}
#endif

#if defined(GEODE_IS_IOS)
#endif

