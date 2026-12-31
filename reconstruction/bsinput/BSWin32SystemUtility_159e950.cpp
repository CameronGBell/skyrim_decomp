// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// BSWin32SystemUtility: EXE_RTTI
// steamAPIInitialized, virtualKeyboardDone, virtualKeyboardCancel, virtualKeyboardUserParam, steamUtils: CRASHLOGGER_PDB(59818@2026.10.24)
// BSWin32SystemUtility::RequestEncryptedAppTicket, BSWin32SystemUtility::OnEncryptedAppTicket, BSWin32SystemUtility::OnGamepadTextInputDismissed, Callback, kTextCapacity, Unk_00, Unk_01, Unk_02, Unk_03, Unk_04, Unk_05, Unk_06, Unk_07, Unk_08, Unk_09, Unk_0A, Unk_0B, Unk_0C, Unk_0D, Unk_0E, Unk_0F, Unk_10, Unk_11, Unk_12, Unk_13, Unk_14, unk08, unk128, encryptedTicketResult, unk1E9, gSteamUserContext, gUnk143699EE0, apiCall, object, callback: GUESS(low)
// SteamUser, ISteamUser, ISteamUser::RequestEncryptedAppTicket, ISteamUtils, ISteamUtils::GetEnteredGamepadTextLength, ISteamUtils::GetEnteredGamepadTextInput, GamepadTextInputDismissed_t, m_bSubmitted, CCallResult, CCallResult::Set, Function, CCallbackBase, EncryptedAppTicketResponse_t, SteamInternal_ContextInit, SteamAPI_RegisterCallResult, SteamAPI_UnregisterCallResult: GUESS(high) STANDIN; public Steamworks names
// 0x159e950 BSWin32SystemUtility::RequestEncryptedAppTicket
// CI hash: 0x159e950 ?RequestEncryptedAppTicket@BSWin32SystemUtility@@UEAAXXZ
// Adapted bodies: none
#include "BSWin32SystemUtility_159e950.h"

// Asks Steam for an encrypted ticket, or reports at once that none can be had.
void BSWin32SystemUtility::RequestEncryptedAppTicket()
{
    if (steamAPIInitialized && SteamUser() && !gUnk143699EE0[0]) {
        std::uint32_t data = 0;
        encryptedTicketResult.Set(SteamUser()->RequestEncryptedAppTicket(&data, sizeof(data)), this,
            &BSWin32SystemUtility::OnEncryptedAppTicket);
    } else {
        // unk100 holds a function pointer; the shared base declares it as a plain integer.
        const auto failed = reinterpret_cast<void (*)(void*)>(unk100);
        if (failed) {
            failed(nullptr);
        }
    }
}
