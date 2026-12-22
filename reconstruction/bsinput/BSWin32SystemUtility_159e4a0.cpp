// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// BSWin32SystemUtility: EXE_RTTI
// steamAPIInitialized, virtualKeyboardDone, virtualKeyboardCancel, virtualKeyboardUserParam, steamUtils: CRASHLOGGER_PDB(59818@2026.10.24)
// BSWin32SystemUtility::RequestEncryptedAppTicket, BSWin32SystemUtility::OnEncryptedAppTicket, BSWin32SystemUtility::OnGamepadTextInputDismissed, Callback, kTextCapacity, Unk_00, Unk_01, Unk_02, Unk_03, Unk_04, Unk_05, Unk_06, Unk_07, Unk_08, Unk_09, Unk_0A, Unk_0B, Unk_0C, Unk_0D, Unk_0E, Unk_0F, Unk_10, Unk_11, Unk_12, Unk_13, Unk_14, unk08, unk128, encryptedTicketResult, unk1E9, gSteamUserContext, gUnk143699EE0, apiCall, object, callback: GUESS(low)
// SteamUser, ISteamUser, ISteamUser::RequestEncryptedAppTicket, ISteamUtils, ISteamUtils::GetEnteredGamepadTextLength, ISteamUtils::GetEnteredGamepadTextInput, GamepadTextInputDismissed_t, m_bSubmitted, CCallResult, CCallResult::Set, Function, CCallbackBase, EncryptedAppTicketResponse_t, SteamInternal_ContextInit, SteamAPI_RegisterCallResult, SteamAPI_UnregisterCallResult: GUESS(high) STANDIN; public Steamworks names
// 0x159e4a0 BSWin32SystemUtility::OnGamepadTextInputDismissed
// CI hash: 0x159e4a0 ?OnGamepadTextInputDismissed@BSWin32SystemUtility@@QEAAXPEAUGamepadTextInputDismissed_t@@@Z
// Adapted bodies: none
#include "BSWin32SystemUtility_159e4a0.h"

// Hands the on-screen keyboard's text to the waiting callback.
void BSWin32SystemUtility::OnGamepadTextInputDismissed(GamepadTextInputDismissed_t* a_event)
{
    if (!a_event->m_bSubmitted) {
        if (virtualKeyboardCancel) {
            virtualKeyboardCancel(nullptr, nullptr);
        }
        return;
    }
    char text[kTextCapacity];
    // The length Steam reports is passed on as is; it is not checked against the buffer.
    const std::uint32_t length = steamUtils->GetEnteredGamepadTextLength();
    if (steamUtils->GetEnteredGamepadTextInput(text, length) && virtualKeyboardDone) {
        virtualKeyboardDone(virtualKeyboardUserParam, text);
    }
}
