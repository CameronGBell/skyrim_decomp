// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original; the listing and community declarations only
// SPDX-License-Identifier: CC0-1.0
// 0x15f1da0 UI_Button3::Press
// Adapted bodies: none
#include "UI_Button3_15f1da0.h"

// Plays the button's sound and runs its actions, if the button is visible and active.
// NOTE: the size 0xc5 includes the filler byte after the error call at the end; the CrashLogger size 0xc4 leaves it out.
void UI_Button3::Press()
{
    if (!visible || !active) {
        return;
    }

    // The values of the button's sound setting.
    enum { kSilent, kAccept, kCancel, kFocus };
    const char* name;
    switch (sound) {
    case kSilent:
        name = nullptr;
        break;
    case kAccept:
        name = kAcceptSound;
        break;
    case kCancel:
        name = kCancelSound;
        break;
    case kFocus:
        name = kFocusSound;
        break;
    default:
        // NOTE: original also plays the focus sound for a value that is not listed.
        name = kFocusSound;
        break;
    }

    if (name) {
        SendHostEvent(kHostEvent_PlaySound, name);
    }

    for (std::size_t index = 0; index < actions.size(); ++index) {
        const auto& action = actions[index];
        if (!action) {
            // An empty action is an error; this call does not return.
            BadCall1609bc0();
        }
        action();
    }
}
