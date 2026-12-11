#include <Geode/binding/FRequestProfilePage.hpp>
#include <Geode/binding/CCMenuItemSpriteExtra.hpp>
#include <Geode/mapping/CCString.hpp>
#include <Geode/mapping/CCLabelBMFont.hpp>

bool FRequestProfilePage::ownsTouchPrio() { return true; }

#if defined(GEODE_IS_WINDOWS) || defined(GEODE_IS_IOS)
void FRequestProfilePage::updateLevelsLabel() {
    auto end = m_pageStartIdx + m_pageEndIdx;
    auto count = m_itemCount;
    if (end >= count) end = count;
    m_pageLabel->setString(cocos2d::CCString::createWithFormat("%i to %i of %i", m_pageStartIdx + 1, end, count)->getCString());
    this->updateSelectUI();
}

void FRequestProfilePage::updatePageArrows() {
    m_prevButton->setVisible(m_pageStartIdx != 0);
    m_nextButton->setVisible(m_pageStartIdx + m_pageEndIdx < m_itemCount);
}
#endif

#if defined(GEODE_IS_WINDOWS)
FRequestProfilePage::FRequestProfilePage() {
    m_sent = false;
    m_ignored = false;
    m_pageLabel = nullptr;
    m_errorLabel = nullptr;
    m_wrongLabel = nullptr;
    m_listLayer = nullptr;
    m_circle = nullptr;
    m_uploadPopup = nullptr;
    m_unk2e8 = nullptr;
    m_nextButton = nullptr;
    m_prevButton = nullptr;
    m_inboxNode = nullptr;
    m_sentNode = nullptr;
    m_ignoredNode = nullptr;
    m_searchInput = nullptr;
    m_userScores = nullptr;
    m_triedToLoadUsers = false;
    m_selectionStrip = nullptr;
    m_markReadButton = nullptr;
    m_itemCount = 0;
    m_pageStartIdx = 0;
    m_pageEndIdx = 0;
    m_page = 0;
}

FRequestProfilePage* FRequestProfilePage::create(bool sent) {
    auto ret = new FRequestProfilePage();
    if (ret->init(sent)) {
        ret->autorelease();
        return ret;
    }
    delete ret;
    return nullptr;
}
#endif

#if defined(GEODE_IS_IOS)
#endif

