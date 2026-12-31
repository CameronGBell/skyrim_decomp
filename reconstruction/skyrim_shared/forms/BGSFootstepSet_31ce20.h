// Source exposure: mixed (community declarations; CrashLogger PDB names; merged units of this project: the included headers; the pinned image listing).
// Code origin: declarations only
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none
// BGSFootstepSet, Load, entries, BGSFootstep: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// kSetCount: GUESS(low)
// BGSFootstepSet::Load: CRASHLOGGER_PDB(59818@2026.10.24)
// Every other name comes from an included header and is labelled there.
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/AutoMemContext.h"
#include "bscore/AutoScrapBuffer_117f070.h"
#include "bscore/BSTArray_ce0980.h"
#include "bscore/ByteOrder.h"
#include "bscore/ThreadScrapBlock_3280e0.h"
#include "skyrim_shared/forms/FormIDStorage.h"
#include "skyrim_shared/forms/TESFile_262b20.h"
#include "skyrim_shared/forms/TESForm_262b20.h"

class BGSFootstep;

// Pointers need no work when an array of them grows or shrinks.
template <>
inline void BSTArray<BGSFootstep*>::ConstructDefaultItems(std::uint32_t, std::uint32_t)
{
}

template <>
inline void BSTArray<BGSFootstep*>::DestructItems(std::uint32_t, std::uint32_t)
{
}

class BGSFootstepSet : public TESForm
{
public:
    // guess: one list of footsteps for each way to move.
    static constexpr std::uint32_t kSetCount = 5;

    bool Load(TESFile* a_mod) override;  // 06, compared: 0x31ce20

    BSTArray<BGSFootstep*> entries[kSetCount];  // 20
};
static_assert(sizeof(BGSFootstepSet) == 0x98, "BGSFootstepSet size");
