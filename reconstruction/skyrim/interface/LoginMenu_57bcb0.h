// Source exposure: mixed (the pinned image listing and the executable's run-time type information; community declarations, CrashLogger PDB names and sibling declarations through the included skyrim/interface/ContentMenu_5727a0.h, labelled there, sibling bodies named there).
// Code origin: written from the pinned image listing; the bodies of the included header are listed there under Adapted bodies
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Add, IMessageBoxCallback, QueueMessageBox962a90, g_string18eed98, g_string18eede8, kMessageBoxType5727a0: from skyrim/interface/ContentMenu_5727a0.h, labelled there
// Run, Message: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); members of IMessageBoxCallback there
// LoginMenu, LoginMenu::errorCallback: EXE_RTTI STANDIN; declared again because the merged skyrim/interface/LoginMenu_57d2a0.h brings another BSString than the message box has
// LoginMenu::Function57bcb0, a_resultCode, resultCode, a_message, a_value, IsSet57bcb0: GUESS(low); 0x57bcb0 makes the error callback of this menu
// g_value3204d20: GUESS(low); named as in the merged skyrim/interface/LoginMenu_57d2a0.h
#pragma once

#include <cstdint>

#include "skyrim/interface/ContentMenu_5727a0.h"

// The menu for signing in to the online services; only what the compared code uses is declared.
class LoginMenu
{
public:
    class errorCallback;

    static void Function57bcb0(std::uint32_t a_resultCode);  // compared: 0x57bcb0
};

// Runs when the player has closed the message box about a failed sign-in.
class LoginMenu::errorCallback : public IMessageBoxCallback
{
public:
    explicit errorCallback(std::uint32_t a_resultCode) : resultCode(a_resultCode) {}
    ~errorCallback() override;            // 00
    void Run(Message a_message) override;  // 01

    std::uint32_t resultCode;  // 10
};
static_assert(sizeof(LoginMenu::errorCallback) == 0x18, "LoginMenu::errorCallback size");

extern GFxValue g_value3204d20;  // data at 0x3204d20; the script object of the login dialog

// Whether a script value is neither undefined nor null; the kinds from kBoolean on hold something.
inline bool IsSet57bcb0(const GFxValue& a_value)
{
    return (a_value._type & GFxValue::kTypeMask) >= GFxValue::kBoolean;
}
