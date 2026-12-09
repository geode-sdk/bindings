#include <Geode/mapping/CCKeyboardDispatcher.hpp>


#if defined(GEODE_IS_WINDOWS) || defined(GEODE_IS_IOS)
#endif

#if defined(GEODE_IS_WINDOWS)
#endif

#if defined(GEODE_IS_IOS)
cocos2d::enumKeyCodes cocos2d::CCKeyboardDispatcher::convertKeyCode(cocos2d::enumKeyCodes keyCode) {
    switch(keyCode) {
        case KEY_ArrowUp:
            return KEY_Up;
        case KEY_ArrowDown:
            return KEY_Down;
        case KEY_ArrowLeft:
            return KEY_Left;
        case KEY_ArrowRight:
            return KEY_Right;
        default:
            break;
    }
    return keyCode;
}

void cocos2d::CCKeyboardDispatcher::updateModifierKeys(bool shft, bool ctrl, bool alt, bool cmd) {
    m_bShiftPressed = shft;
    m_bAltPressed = alt;
    m_bControlPressed = ctrl || cmd;
    m_bCommandPressed = cmd;
}

bool cocos2d::CCKeyboardDispatcher::dispatchKeyboardMSG(cocos2d::enumKeyCodes key, bool isKeyDown, bool isKeyRepeat, double timestamp) {
    if (isKeyDown) CCDirector::sharedDirector()->noteInput();
    if (isKeyRepeat && m_bBlockRepeat) return false;
    m_bLastRepeat = isKeyRepeat;

    enumKeyCodes convertedKey = convertKeyCode(key);
    switch (convertedKey) {
        case KEY_Shift:
        case KEY_Control:
        case KEY_Alt:
        case CONTROLLER_Back:
            return false;
        default:
            break;
    }

    std::vector<int> actions;

    auto it = m_pressedKeyActions.find(convertedKey);
    if (isKeyDown) {
        if (isKeyRepeat && it != m_pressedKeyActions.end()) {
            actions = it->second;
        } else {
            if (m_pActionManager) {
                actions = m_pActionManager->actionsForKey(convertedKey, m_bControlPressed, m_bAltPressed, m_bShiftPressed);
            }
            m_pressedKeyActions[convertedKey] = actions;
        }
    } else {
        if (it != m_pressedKeyActions.end()) {
            actions = it->second;
            m_pressedKeyActions.erase(it);
        } else if (m_pActionManager) {
            actions = m_pActionManager->actionsForKey(convertedKey, m_bControlPressed, m_bAltPressed, m_bShiftPressed);
        }
    }

    if (m_pActionManager && !m_bCaptureMode) {
        std::vector<int> filtered;
        bool handled = false;

        for (int action : actions) {
            if (m_pActionManager->handleGlobalAction(action, isKeyDown)) {
                handled = true;
            }
        }

        if (handled) return true;
    }

    m_bLocked = true;
    dispatchToTopDelegate(convertedKey, isKeyDown, actions, timestamp);
    m_bLocked = false;
    flushPendingDelegates();
    return true;
}

void cocos2d::CCKeyboardDispatcher::flushPendingDelegates() {
    if (m_bToRemove) {
        m_bToRemove = false;
        void* delegate;
        CCARRAYDATA_FOREACH(m_pHandlersToRemove, delegate) {
            forceRemoveDelegate(static_cast<CCKeyboardDelegate*>(delegate));
        }
        cocos2d::ccCArrayRemoveAllValues(m_pHandlersToRemove);
    }

    if (!m_bToAdd) return;
    m_bToAdd = false;
    void* delegate;
    CCARRAYDATA_FOREACH(m_pHandlersToAdd, delegate) {
        forceAddDelegate(static_cast<CCKeyboardDelegate*>(delegate));
    }
    cocos2d::ccCArrayRemoveAllValues(m_pHandlersToAdd);
}

void cocos2d::CCKeyboardDispatcher::releaseAllKeys(double timestamp) {
    m_bLastRepeat = false;
    m_bLocked = true;
    auto pka = std::move(m_pressedKeyActions);
    for (const auto& [key, actions] : pka) {
        dispatchToTopDelegate(key, false, actions, timestamp);
    }
    m_bLocked = false;
    flushPendingDelegates();
}

void CCKeyboardDispatcher::dispatchToTopDelegate(enumKeyCodes key, bool down, std::vector<int> const& actions, double timestamp) {
    if (m_pHandlers->count() == 0) return;

    auto handler = static_cast<CCKeyboardHandler*>(m_pHandlers->lastObject());
    if (!handler) return;

    auto delegate = handler->getDelegate();
    if (!delegate)return;

    bool handled = false;
    for (int action : actions) {
        if (action != 0 && delegate->handleAction(action, down, timestamp)) {
            handled = true;
        }
    }
    if (handled) return;

    if (down) delegate->keyDown(key, timestamp);
    else delegate->keyUp(key, timestamp);
}
#endif

