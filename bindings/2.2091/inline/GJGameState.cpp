#include <Geode/binding/GJGameState.hpp>


#if defined(GEODE_IS_WINDOWS) || defined(GEODE_IS_IOS)
void GJGameState::stopTweenAction(int action) {
    m_tweenActions.erase(action);
}
#endif

#if defined(GEODE_IS_WINDOWS)
void GJGameState::updateTweenAction(float value, int action) {
    switch (static_cast<TweenAction>(action)) {
        case TweenAction::CameraPosX: m_cameraPosition.x = value; break;
        case TweenAction::CameraPosY: m_cameraPosition.y = value; break;
        case TweenAction::LevelFlipProgress: m_levelFlipProgress = value; break;
        case TweenAction::PortalY: m_portalY = value; break;
        case TweenAction::StaticCameraPosX: m_staticCameraPosition.x = value; break;
        case TweenAction::StaticCameraPosY: m_staticCameraPosition.y = value; break;
        case TweenAction::StaticExitOffsetX: m_staticExitOffset.x = value; break;
        case TweenAction::StaticExitOffsetY: m_staticExitOffset.y = value; break;
        case TweenAction::CameraZoom: m_cameraZoom = value; break;
        case TweenAction::CameraOffsetX: m_cameraOffset.x = value; break;
        case TweenAction::CameraOffsetY: m_cameraOffset.y = value; break;
        case TweenAction::CameraAngle: m_cameraAngle = value; break;
        case TweenAction::InternalCameraOffsetX: m_internalCameraOffset.x = value; break;
        case TweenAction::InternalCameraOffsetY: m_internalCameraOffset.y = value; break;
        case TweenAction::MiddleGroundOffsetY: m_middleGroundOffsetY = value; break;
        case TweenAction::StaticTransitionProgressX: m_staticTransitionProgress.x = value; break;
        case TweenAction::StaticTransitionProgressY: m_staticTransitionProgress.y = value; break;
        case TweenAction::DualGroundProgress: m_dualAnimationProgress = value; break;
    }
}

#endif

#if defined(GEODE_IS_IOS)
#endif

