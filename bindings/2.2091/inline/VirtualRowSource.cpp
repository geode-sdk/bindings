#include <Geode/binding/VirtualRowSource.hpp>

int VirtualRowSource::virtualRowCount() {
    return 0;
}
    
float VirtualRowSource::virtualRowHeight(int) {
    return 0.f;
}

void VirtualRowSource::mountVirtualRow(int, cocos2d::CCNode*, cocos2d::CCMenu*) {}

void VirtualRowSource::unmountVirtualRow(int, cocos2d::CCNode*) {}

#if defined(GEODE_IS_WINDOWS) || defined(GEODE_IS_IOS)
#endif

#if defined(GEODE_IS_WINDOWS)
#endif

#if defined(GEODE_IS_IOS)
#endif
