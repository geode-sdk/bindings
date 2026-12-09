#include <Geode/binding/GJGameState.hpp>


#if defined(GEODE_IS_WINDOWS) || defined(GEODE_IS_IOS)
void GJGameState::stopTweenAction(int action) {
    m_tweenActions.erase(action);
}
#endif

#if defined(GEODE_IS_WINDOWS)
void GJGameState::updateTweenAction(float value, int action) {
    switch (static_cast<TweenAction>(action)) {
        case TweenAction::CameraPositionX: m_cameraPosition.x = value; break;
        case TweenAction::CameraPositionY: m_cameraPosition.y = value; break;
        case TweenAction::LevelFlipProgress: m_levelFlipProgress = value; break;
        case TweenAction::PortalY: m_portalY = value; break;
        case TweenAction::StaticCameraPosition: m_staticCameraPosition.x = value; break;
        case TweenAction::StaticCameraPosition: m_staticCameraPosition.y = value; break;
        case TweenAction::StaticExitOffset: m_staticExitOffset.x = value; break;
        case TweenAction::StaticExitOffset: m_staticExitOffset.y = value; break;
        case TweenAction::CameraZoom: m_cameraZoom = value; break;
        case TweenAction::CameraOffset: m_cameraOffset.x = value; break;
        case TweenAction::CameraOffset: m_cameraOffset.y = value; break;
        case TweenAction::CameraAngle: m_cameraAngle = value; break;
        case TweenAction::InternalCameraOffset: m_internalCameraOffset.x = value; break;
        case TweenAction::InternalCameraOffset: m_internalCameraOffset.y = value; break;
        case TweenAction::MiddleGroundOffsetY: m_middleGroundOffsetY = value; break;
        case TweenAction::StaticTransitionProgress: m_staticTransitionProgress.x = value; break;
        case TweenAction::StaticTransitionProgress: m_staticTransitionProgress.y = value; break;
        case TweenAction::DualGroundProgress: m_dualAnimationProgress = value; break;
    }
}

#endif

#if defined(GEODE_IS_IOS)
#endif

