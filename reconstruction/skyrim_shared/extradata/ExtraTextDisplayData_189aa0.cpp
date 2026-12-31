// Source exposure: mixed (community declarations; the public Fallout 4 sibling decompilation; the pinned image listing).
// Code origin: written from the pinned image listing with the cited sibling body at hand; the steps agree.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x189aa0 ExtraTextDisplayData::SaveGame
// Adapted bodies: the steps of SaveGame, from the cited sibling body (CC0-1.0), without its later parts
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1400c0000_1_o2_mbstarrayheap.cpp:211
#include "ExtraTextDisplayData_189aa0.h"

// Saves where the name comes from, and the name itself when it is a custom one.
void ExtraTextDisplayData::SaveGame(BGSSaveGameBuffer* apSaveGameBuffer)
{
    apSaveGameBuffer->SaveForm(displayNameText, 0);
    apSaveGameBuffer->SaveForm(ownerQuest, 0);
    apSaveGameBuffer->SaveDataEndian(&ownerInstance, sizeof(ownerInstance), sizeof(ownerInstance), 0);

    if (CanHaveCustomName() && ownerInstance == kCustomName) {
        TruncateName();
        apSaveGameBuffer->SaveString(displayName.value, 0);
    }
}
