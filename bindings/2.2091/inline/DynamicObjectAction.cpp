#include <Geode/binding/DynamicObjectAction.hpp>

DynamicObjectAction::DynamicObjectAction() {}

DynamicObjectAction::DynamicObjectAction(EffectGameObject* object, GameObject* targetObject, GameObject* centerObject) {
		m_trigger = object;
		m_centerObject = targetObject;
		m_aimTargetObject = centerObject;
		m_targetObject = nullptr;
		m_minXObject = nullptr;
		m_minYObject = nullptr;
		m_maxXObject = nullptr;
		m_maxYObject = nullptr;
		m_elapsed = 0.f;
		m_easedElapsed = 0.f;
		m_easedProgress = 0.f;
		m_justStarted = false;
		m_stopped = false;
		m_paused = false;
		m_pausePending = false;
		m_controlID = object->m_controlID;
		m_targetGroupID = object->m_targetGroupID;
		m_centerGroupID = object->m_centerGroupID;
	}

#if defined(GEODE_IS_WINDOWS) || defined(GEODE_IS_IOS)
#endif

#if defined(GEODE_IS_WINDOWS)
#endif

#if defined(GEODE_IS_IOS)
#endif

