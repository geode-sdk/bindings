#include <Geode/binding/GJHttpResult.hpp>
#include <Geode/binding/GJMultiplayerManager.hpp>
#include <Geode/binding/GameManager.hpp>
#include <Geode/binding/MusicDownloadManager.hpp>
#include <Geode/binding/OptionsObject.hpp>
#include <Geode/binding/SFXFolderObject.hpp>
#include <Geode/binding/SFXInfoObject.hpp>
#include <Geode/binding/SongInfoObject.hpp>
#include <Geode/binding/MusicArtistObject.hpp>
#include <Geode/cocos/actions/CCActionManager.h>
#include <Geode/cocos/robtop/xml/DS_Dictionary.h>
#include <Geode/mapping/CCHttpRequest.hpp>
#include <Geode/mapping/CCHttpResponse.hpp>
#include <Geode/mapping/CCObject.hpp>
#include <Geode/mapping/CCString.hpp>
#include <Geode/mapping/CCDictionary.hpp>
#include <Geode/mapping/CCSequence.hpp>
#include <Geode/mapping/CCDelayTime.hpp>
#include <Geode/mapping/CCCallFuncND.hpp>

#ifdef GEODE_IS_MAC
MusicDownloadManager::MusicDownloadManager() {
    m_activeDownloads = nullptr;
    m_musicDownloadDelegates = nullptr;
    m_songObjects = nullptr;
    m_MDLM003 = nullptr;
    m_songPriority = 0;
    m_customContentURL = "";
    m_lastAudioFilesize = 0; // check
    m_lastAudioUploadLimit = 0;
    m_sfxObjects = nullptr;
    m_sfxArtists = nullptr;
    m_sfxChangelogEntries = nullptr;
    m_sfxLibraryVersion = 0;
    m_sfxObjectCount = 0;
    m_requestedSfxLibraryDownloaded = false;
    m_musicObjects = nullptr;
    m_musicArtists = nullptr;
    m_musicChangelogEntries = nullptr;
    m_musicLibraryVersion = 0;
    m_musicObjectCount = 0;
    m_ncsSongCount = 0;
    m_downloadingMusicLibrary = false;
    m_triedToLoadLibraries = false;
    m_unkBool = false;
    m_customSFXObjects = nullptr;
    m_nextCustomSFXID = 2;
    m_newsFeedVersion = 0;
    m_latestNewsID = 0;
    m_updatingNewsFeed = false;
    m_triedToLoadNewsFeed = false;
    m_requestedNewsFeedUpdate = false;
}
#endif

#if defined(GEODE_IS_WINDOWS) || defined(GEODE_IS_IOS)
void MusicDownloadManager::addDLToActive(char const* tag) {
    addDLToActive(tag, cocos2d::CCNode::create());
}

SongInfoObject* MusicDownloadManager::getMusicObject(int id) {
    return m_musicObjects ? static_cast<SongInfoObject*>(m_musicObjects->objectForKey(id)) : nullptr;
}

char const* MusicDownloadManager::getSFXDownloadKey(int id) {
    return cocos2d::CCString::createWithFormat("sfx_%i", id)->getCString();
}

char const* MusicDownloadManager::getSongDownloadKey(int id) {
    return cocos2d::CCString::createWithFormat("d_%i", id)->getCString();
}

char const* MusicDownloadManager::getSongInfoKey(int id) {
    return cocos2d::CCString::createWithFormat("i_%i", id)->getCString();
}

int MusicDownloadManager::getSongPriority() {
    return ++m_songPriority;
}

void MusicDownloadManager::handleItDelayed(bool success, std::string response, std::string tag, GJHttpType type) {
    auto result = GJHttpResult::create(true, response, tag, type);
    result->retain();
    m_pActionManager->addAction(cocos2d::CCSequence::create(
        cocos2d::CCDelayTime::create(.1f),
        cocos2d::CCCallFuncND::create(this, callfuncND_selector(GJMultiplayerManager::handleItND), result),
        nullptr
    ), this, false);
}

void MusicDownloadManager::handleItND(cocos2d::CCNode* node, void* data) {
    auto result = static_cast<GJHttpResult*>(data);
    this->handleIt(result->m_success, result->m_response, result->m_requestTag, result->m_httpType);
    result->release();
}

bool MusicDownloadManager::isDLActive(char const* tag) {
    return this->getDLObject(tag) != nullptr;
}

bool MusicDownloadManager::isMusicLibraryLoaded() {
    return m_musicObjects && m_musicObjects->count() != 0;
}

bool MusicDownloadManager::isResourceSFX(int id) {
    return m_resourceSfxUnorderedSet.count(id) != 0;
}

bool MusicDownloadManager::isResourceSong(int id) {
    return m_resourceSongUnorderedSet.count(id) != 0;
}

bool MusicDownloadManager::isSFXLibraryLoaded() {
    return m_sfxObjects && m_sfxObjects->count() != 0;
}

void MusicDownloadManager::storeMusicObject(SongInfoObject* object) {
    m_musicObjects->setObject(object, object->m_songID);
}
#endif

#if defined(GEODE_IS_WINDOWS)
void MusicDownloadManager::clearSong(int songID) {
    const char* key = cocos2d::CCString::createWithFormat("%i", songID)->getCString();
    m_songObjects->removeObjectForKey(key);
}

void MusicDownloadManager::deleteSFX(int id) {
    remove(this->pathForSFX(id).c_str());
}

void MusicDownloadManager::deleteSong(int id) {
    remove(this->pathForSong(id).c_str());
}

void MusicDownloadManager::downloadSFXFinished(int id) {
    for (int i = 0; i < m_musicDownloadDelegates->count(); i++) {
        static_cast<MusicDelegateHandler*>(m_musicDownloadDelegates->objectAtIndex(i))->m_delegate->downloadSFXFinished(id);
    }
}

void MusicDownloadManager::downloadSongFinished(int id) {
    for (int i = 0; i < m_musicDownloadDelegates->count(); i++) {
        static_cast<MusicDelegateHandler*>(m_musicDownloadDelegates->objectAtIndex(i))->m_delegate->downloadSongFinished(id);
    }
}

void MusicDownloadManager::firstSetup() {
    if (!m_songObjects) {
        auto songObjects = cocos2d::CCDictionary::create();
        CC_SAFE_RETAIN(songObjects);
        CC_SAFE_RELEASE(m_songObjects);
        m_songObjects = songObjects;
    }
    m_songPriority = 0;
}

void MusicDownloadManager::generateResourceAssetList() {
    auto sfxStart = reinterpret_cast<int*>(geode::base::get() + 0x8360f0);
    m_resourceSfxUnorderedSet.clear();
    m_resourceSfxUnorderedSet.insert(sfxStart, sfxStart + 260);

    auto songStart = reinterpret_cast<int*>(geode::base::get() + 0x8368f0);
    m_resourceSongUnorderedSet.clear();
    m_resourceSongUnorderedSet.insert(songStart, songStart + 8);
    m_resourceSongUnorderedSet.insert(10006555);
}

cocos2d::CCArray* MusicDownloadManager::getAllMusicArtists(OptionsObjectDelegate* delegate) {
    auto ret = cocos2d::CCArray::createWithCapacity(m_musicArtists->count());
    cocos2d::CCDictElement* element;
    cocos2d::CCDictElement* temp;
    if (m_musicArtists) {
        HASH_ITER(hh, m_musicArtists->m_pElements, element, temp) {
            auto object = static_cast<MusicArtistObject*>(element->getObject());
            ret->addObject(OptionsObject::create(object->m_artistID, false, object->m_artistName, delegate));
        }
    }
    if (ret->count() > 1) {
        qsort(ret->data->arr, ret->data->num, sizeof(OptionsObject*), [](void const* a, void const* b) {
            auto objA = *static_cast<OptionsObject* const*>(a);
            auto objB = *static_cast<OptionsObject* const*>(b);
            return objA->m_name.compare(objB->m_name);
        });
    }
    return ret;
}

cocos2d::CCArray* MusicDownloadManager::getAllMusicObjects(GJSongType type) {
    auto ret = cocos2d::CCArray::createWithCapacity(m_musicObjects->count());
    cocos2d::CCDictElement* element;
    cocos2d::CCDictElement* temp;
    if (m_musicObjects) {
        if (type == GJSongType::Music) {
            HASH_ITER(hh, m_musicObjects->m_pElements, element, temp) {
                ret->addObject(element->getObject());
            }
        }
        else {
            HASH_ITER(hh, m_musicObjects->m_pElements, element, temp) {
                auto musicObject = static_cast<SongInfoObject*>(element->getObject());
                if (musicObject->m_nongType == (int)type) {
                    ret->addObject(musicObject);
                }
            }
        }
    }
    return ret;
}

cocos2d::CCArray* MusicDownloadManager::getAllMusicTags(OptionsObjectDelegate* delegate) {
    auto ret = cocos2d::CCArray::createWithCapacity(m_musicTags.size());
    for (auto& tag : m_musicTags) {
        ret->addObject(OptionsObject::create(tag.first, false, tag.second, delegate));
    }
    if (ret->count() > 1) {
        qsort(ret->data->arr, ret->data->num, sizeof(OptionsObject*), [](void const* a, void const* b) {
            auto objA = *static_cast<OptionsObject* const*>(a);
            auto objB = *static_cast<OptionsObject* const*>(b);
            return objA->m_name.compare(objB->m_name);
        });
    }
    return ret;
}

cocos2d::CCArray* MusicDownloadManager::getAllSFXObjects(bool onlySFX) {
    auto ret = cocos2d::CCArray::create();
    cocos2d::CCDictElement* element;
    cocos2d::CCDictElement* temp;
    if (m_sfxObjects) {
        if (onlySFX) {
            HASH_ITER(hh, m_sfxObjects->m_pElements, element, temp) {
                auto sfxObject = static_cast<SFXInfoObject*>(element->getObject());
                if (!sfxObject->m_folder) {
                    ret->addObject(sfxObject);
                }
            }
        }
        else {
            HASH_ITER(hh, m_sfxObjects->m_pElements, element, temp) {
                ret->addObject(element->getObject());
            }
        }
    }
    return ret;
}

cocos2d::CCArray* MusicDownloadManager::getAllSongs() {
    auto ret = cocos2d::CCArray::create();
    cocos2d::CCDictElement* element;
    cocos2d::CCDictElement* temp;
    if (m_songObjects) {
        HASH_ITER(hh, m_songObjects->m_pElements, element, temp) {
            ret->addObject(element->getObject());
        }
    }
    return ret;
}

SFXInfoObject* MusicDownloadManager::getCustomSFXObject(int id) {
    if (!m_customSFXObjects) return nullptr;
    return static_cast<SFXInfoObject*>(m_customSFXObjects->objectForKey(id));
}

int MusicDownloadManager::getDownloadProgress(int id) {
    if (auto dlObject = static_cast<cocos2d::extension::CCHttpRequest*>(this->getDLObject(this->getSongDownloadKey(id)))) {
        return dlObject->getDownloadProgress();
    }
    return -1;
}

MusicArtistObject* MusicDownloadManager::getMusicArtistForID(int id) {
    return m_musicArtists ? static_cast<MusicArtistObject*>(m_musicArtists->objectForKey(id)) : nullptr;
}

int MusicDownloadManager::getSFXDownloadProgress(int id) {
    if (auto dlObject = static_cast<cocos2d::extension::CCHttpRequest*>(this->getDLObject(this->getSFXDownloadKey(id)))) {
        return dlObject->getDownloadProgress();
    }
    return -1;
}

SFXInfoObject* MusicDownloadManager::getSFXObject(int id) {
    return m_sfxObjects ? static_cast<SFXInfoObject*>(m_sfxObjects->objectForKey(id)) : nullptr;
}

void MusicDownloadManager::incrementPriorityForSong(int id) {
    if (auto songObject = this->getSongInfoObject(id)) {
        songObject->m_priority = this->getSongPriority();
    }
}

bool MusicDownloadManager::isCustomSFXFavorite(int sfxID) {
    return m_favoriteCustomSFX.find(sfxID) != m_favoriteCustomSFX.end();
}

bool MusicDownloadManager::isMusicFavorite(int songID) {
    return m_favoriteSongs.find(songID) != m_favoriteSongs.end();
}

bool MusicDownloadManager::isSFXFavorite(int sfxID) {
    return m_favoriteSFX.find(sfxID) != m_favoriteSFX.end();
}

void MusicDownloadManager::limitDownloadedSongs() {
    auto gameManager = GameManager::sharedState();
    auto menuSongID = gameManager->m_customMenuSongID;
    auto practiceSongID = gameManager->m_customPracticeSongID;
    auto downloadedSongs = this->getDownloadedSongs();
    while (downloadedSongs->count() > 50) {
        auto songObject = static_cast<SongInfoObject*>(downloadedSongs->lastObject());
        if (songObject->m_songID != menuSongID && songObject->m_songID != practiceSongID) {
            this->deleteSong(songObject->m_songID);
        }
        downloadedSongs->removeLastObject();
    }
}

std::string MusicDownloadManager::nameForTagID(int id) {
    return m_musicTags.count(id) ? m_musicTags[id] : "";
}

void MusicDownloadManager::noteSongUsed(int songID) {
    if (songID < 1) {
        return;
    }

    m_recentSongs.erase(std::remove(m_recentSongs.begin(), m_recentSongs.end(), songID), m_recentSongs.end());
    m_recentSongs.insert(m_recentSongs.begin(), songID);

    if (m_recentSongs.size() > 20) {
        m_recentSongs.resize(20);
    }

    ++m_songUseCounts[songID];
}

/*std::string MusicDownloadManager::pathForNewsImage(std::string imageKey) {
    return pathForNewsFolder().append(imageKey);
}*/

void MusicDownloadManager::stopDownload(int id) {
    auto key = this->getSongDownloadKey(id);
    if (auto dlObject = static_cast<cocos2d::extension::CCHttpRequest*>(this->getDLObject(key))) {
        dlObject->setShouldCancel(true);
    }
    this->removeDLFromActive(key);
}

void MusicDownloadManager::storeSFXInfoObject(SFXInfoObject* object) {
    m_sfxObjects->setObject(object, object->m_sfxID);
    if (object->m_folderID > 0) {
        if (auto folderObject = static_cast<SFXFolderObject*>(m_sfxObjects->objectForKey(object->m_folderID))) {
            if (folderObject->m_folder) folderObject->m_sfxObjects->addObject(object);
        }
    }
}

void MusicDownloadManager::toggleCustomSFXFavorite(int sfxID) {
    if (sfxID < 2 || m_favoriteCustomSFX.erase(sfxID) > 0) {
        return;
    }
    m_favoriteCustomSFX.insert(sfxID);
}

void MusicDownloadManager::toggleMusicFavorite(int songID) {
    if (songID < 1 || m_favoriteSongs.erase(songID) > 0) {
        return;
    }
    m_favoriteSongs.insert(songID);
}

void MusicDownloadManager::toggleSFXFavorite(int sfxID) {
    if (sfxID < 1 || m_favoriteSFX.erase(sfxID) > 0) {
        return;
    }
    m_favoriteSFX.insert(sfxID);
}

void MusicDownloadManager::tryLoadLibraries() {
    if (m_triedToLoadLibraries) return;
    m_triedToLoadLibraries = true;
    if (!this->isSFXLibraryLoaded()) this->parseSFXLibrary();
    if (!this->isMusicLibraryLoaded()) this->parseMusicLibrary();
}
#endif

#if defined(GEODE_IS_IOS)
#endif

#if defined(GEODE_IS_WINDOWS) || defined(GEODE_IS_MACOS)
int MusicDownloadManager::mintCustomSFXID() {
    int id = m_nextCustomSFXID;
    while (getCustomSFXObject(id) != nullptr) {
        id++;
        m_nextCustomSFXID = id;
    }
    m_nextCustomSFXID = id + 1;
    return id;
}
#endif

#ifndef GEODE_IS_ANDROID
bool MusicDownloadManager::isNewsFeedLoaded() {
    return this->m_newsFeedVersion != this->m_latestNewsID;
}
#endif
