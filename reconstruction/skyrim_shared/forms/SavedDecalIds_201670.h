// Source exposure: mixed (community declarations; the executable's run-time type information; sibling names, through the included header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none in this file; the included headers name theirs
// SavedDecalIds, Save, useAltCount, ids, a_effect, a_buffer: GUESS(low) STANDIN
// g_decalManager21a3df8, AsSimpleDecal: GUESS(low)
// BGSSaveGameBuffer, BSTempEffect, BSTempEffectSimpleDecal: from BGSDecalManager_200010.h, labelled there
#pragma once

#include "skyrim_shared/forms/BGSDecalManager_200010.h"

extern BGSDecalManager* g_decalManager21a3df8;  // data at 0x21a3df8

// The numbers of the decals that something keeps. Partial view.
class SavedDecalIds
{
public:
    void Save(BGSSaveGameBuffer* a_buffer);  // compared: 0x201670

    bool                    useAltCount;  // 00
    BSTArray<std::uint32_t> ids;          // 08
};
static_assert(offsetof(SavedDecalIds, ids) == 0x08, "SavedDecalIds::ids offset");
