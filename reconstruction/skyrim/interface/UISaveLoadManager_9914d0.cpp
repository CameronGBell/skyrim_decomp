// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x9914d0 save_data_set_state_word_9914d0
// Adapted bodies: none
#include "UISaveLoadManager_9914d0.h"

// Implements save_data_set_state_word_9914d0 matching the pinned binary behavior.
void Function116ec00(const void* a_menuName, void* a_payload, std::uint32_t a_messageKind);

extern "C" void save_data_set_state_word_9914d0(void* a_callbackOwner, const FxDelegateArgs& a_callArgs)
{
    g_saveLoadManager3223e60->Function588740(&g_saveLoadManager3223e60->saveKey);
    g_uiSaveLoadManager31e0140->unk58 = 0;

    const double slot = a_callArgs._args[1]._value.number;
    UISaveLoadManager* const manager = g_uiSaveLoadManager31e0140;
    manager->entryList = a_callArgs._args[0];
    manager->batchSize = static_cast<std::int8_t>(slot);

    if (BSWin32SaveDataSystemUtility::GetActive159a8d0()->IsReady159aca0()) {
        Function116ec00(&g_uiSaveLoadManager31e0140->menuName, nullptr, 3);
    }
}
