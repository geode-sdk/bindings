#include <Geode/binding/NotificationsPage.hpp>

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
