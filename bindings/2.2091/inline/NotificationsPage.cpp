#include <Geode/binding/NotificationsPage.hpp>

NotificationsPage::NotificationsPage() {
    m_countLabel = nullptr;
    m_statusLabel = nullptr;
    m_listLayer = nullptr;
    m_loadingCircle = nullptr;
    m_nextButton = nullptr;
    m_prevButton = nullptr;
    m_updateButton = nullptr;
    m_notifications = nullptr;
    m_page = 0;
    m_totalNotifications = 0;
    m_pageSize = 10;
}

bool NotificationsPage::ownsTouchPrio() { return true; }

#if defined(GEODE_IS_WINDOWS) || defined(GEODE_IS_IOS)
#endif

#if defined(GEODE_IS_WINDOWS)
NotificationsPage* NotificationsPage::create() {
    auto ret = new NotificationsPage();
    if (ret->init()) {
        ret->autorelease();
        return ret;
    }
    delete ret;
    return nullptr;
}
#endif

#if defined(GEODE_IS_IOS)
#endif
