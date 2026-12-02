#include <Geode/binding/InputCaptureDelegate.hpp>

void InputCaptureDelegate::inputKeySelected(int) {}

#ifndef GEODE_IS_WINDOWS
InputCaptureDelegate::~InputCaptureDelegate() {}
#endif