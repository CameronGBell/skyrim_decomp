// Source exposure: mixed (community headers; the pinned image listing; the public Fallout 4 sibling decompilation).
// Code origin: adapted from the Fallout 4 sibling body named under Adapted bodies in the unit; the handle lookup from the merged header skyrim/ai/BSPointerHandleManagerInterface.h
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESObjectREFR, Actor: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views, only the bases matter
// ChainExplosion: EXE_RTTI STANDIN; only the members the compared code uses are declared
// ChainExplosion::ProcessTarget, ChainExplosion::FindNextTarget, ChainExplosion::LaunchProjectile, hCurrentTarget, fTimer, bWaiting, afDelta: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// unk000, unk17C, unk198: GUESS(low)
// TESForm: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); this class and the types declared with it are labelled in the included skyrim_shared/forms/TESForm.h
#pragma once

#include <cstddef>
#include <cstdint>

#include "../ai/BSPointerHandleManagerInterface.h"
#include "../../skyrim_shared/forms/TESForm.h"

static_assert(sizeof(TESForm) == 0x20, "TESForm size");

class TESObjectREFR : public TESForm, public BSHandleRefObject
{
};

class Actor : public TESObjectREFR
{
};

class ChainExplosion
{
public:
    bool ProcessTarget(float afDelta);
    bool FindNextTarget();
    void LaunchProjectile();

    std::uint8_t unk000[0x178];  // 000
    ActorHandle  hCurrentTarget;  // 178
    std::uint8_t unk17C[0x18];   // 17C
    float        fTimer;          // 194
    std::uint8_t unk198[0x8];    // 198
    bool         bWaiting;        // 1A0
};
static_assert(offsetof(ChainExplosion, hCurrentTarget) == 0x178, "ChainExplosion::hCurrentTarget offset");
static_assert(offsetof(ChainExplosion, fTimer) == 0x194, "ChainExplosion::fTimer offset");
static_assert(offsetof(ChainExplosion, bWaiting) == 0x1A0, "ChainExplosion::bWaiting offset");
