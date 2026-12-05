#include <Geode/binding/LevelBadgePopup.hpp>
#include <Geode/binding/LoadingCircle.hpp>

void LevelBadgePopup::onClose(cocos2d::CCObject *sender) {
    setKeypadEnabled(false);
    removeFromParentAndCleanup(true);
}

#if defined(GEODE_IS_MACOS)
bool LevelBadgePopup::init(int id, bool isList) {
    if (id <= 0 || !cocos2d::CCLayerColor::initWithColor({ 0, 0, 0, 0 })) {
        return false;
    }

    m_id = id;
    m_isList = isList;

    incrementForcePrio();
    m_noElasticity = true;

    setTouchEnabled(true);
    setKeypadEnabled(true);

    m_mainLayer = cocos2d::CCLayer::create();
    addChild(m_mainLayer);

    m_buttonMenu = cocos2d::CCMenu::create();
    m_mainLayer->addChild(m_buttonMenu, 10);
    m_buttonMenu->setPosition({ 0.f, 0.f });

    m_joystickConnected = -1;

    m_loadingCircle = LoadingCircle::create();
    m_loadingCircle->m_parentLayer = m_mainLayer;
    m_loadingCircle->m_fade = false;
    m_loadingCircle->show();

    auto search = GJSearchObject::create(SearchType::Search, std::to_string(m_id));
    if (m_isList) {
        search->m_searchMode = 1;
    }

    m_searchKey = search->getKey();

    auto glm = GameLevelManager::get();
    glm->m_levelManagerDelegate = this;

    if (m_isList) {
        glm->getLevelLists(search);
    } else {
        glm->getOnlineLevels(search);
    }

    return true;
}
#endif
