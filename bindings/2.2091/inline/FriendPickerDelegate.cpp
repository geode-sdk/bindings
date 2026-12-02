#include <Geode/binding/FriendPickerDelegate.hpp>

void FriendPickerDelegate::friendPicked(GJUserScore*) {}

bool FriendPickerDelegate::isRecipientSelected(int) { return false; }

void FriendPickerDelegate::clearRecipients() {}

void FriendPickerDelegate::friendPickerClosed() {}

void FriendPickerDelegate::friendPickerAdd() {}

int FriendPickerDelegate::pickerRowState(int) { return 0; }

int FriendPickerDelegate::pickerCountBase() { return 0; }

// pure virtual originally
int FriendPickerDelegate::selectedRecipientCount() { return 0; }

// pure virtual originally
cocos2d::CCArray* FriendPickerDelegate::selectedRecipients() { return nullptr; }