// Source exposure: mixed (sibling sources; community headers; community address names; CrashLogger PDB names; the pinned image listing; the executable's run-time type information).
// Code origin: adapted from the cited sibling body, corrected to the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x2e0a40 TESObjectREFR::CheckSaveGame
// Adapted bodies: TESObjectREFR::CheckSaveGame, from momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1403ef360.cpp:221 (CC0-1.0)
#include "TESObjectREFR_2e0a40.h"

// Drops the changes of a reference that have nothing to save, and says whether the reference is saved at all.
bool TESObjectREFR::CheckSaveGame(BGSSaveFormBuffer* a_buf)
{
    bool saving = TESForm::CheckSaveGame(a_buf);
    BGSChangeFlags& iChangeFlags = a_buf->iChangeFlags;
    if (iChangeFlags.CheckFlags(CHANGE_REFR_CREATE_EXTRADATA)) {
        if (!extraList.GetSavedAnimation16fe90().buffer) {
            if (!Get3D2()) {
                iChangeFlags.RemoveFlags(CHANGE_REFR_CREATE_EXTRADATA);
            } else {
                const bool savingGame = g_saveLoadGame3223e18->GetSaveGameInProgress();
                if (!savingGame && !ShouldSaveAnimationOnUnloading()) {
                    iChangeFlags.RemoveFlags(CHANGE_REFR_CREATE_EXTRADATA);
                }
                if (savingGame && !ShouldSaveAnimationOnSaving()) {
                    iChangeFlags.RemoveFlags(CHANGE_REFR_CREATE_EXTRADATA);
                }
            }
        }
    }
    if (iChangeFlags.CheckFlags(CHANGE_REFR_INVENTORY | CHANGE_REFR_LEVELED_ITEM) && !GetInventoryChanges()) {
        iChangeFlags.RemoveFlags(CHANGE_REFR_INVENTORY | CHANGE_REFR_LEVELED_ITEM);
    }
    if (IsDeleted()) {
        saving = false;
    }
    return saving;
}
