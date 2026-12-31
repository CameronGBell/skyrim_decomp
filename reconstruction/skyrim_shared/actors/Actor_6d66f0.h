// Source exposure: mixed (community headers; the pinned image listing, CrashLogger PDB names).
// Code origin: original; the listing, CommonLibSSE-NG declarations and CrashLogger PDB declarations only
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ActorMagicCaster: CRASHLOGGER_PDB(59818@2026.10.24)
// ActorMagicCaster::CheckCast: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ActorMagicCaster::Unk_01 to Unk_09: GUESS(low)
// MagicItem: CRASHLOGGER_PDB(59818@2026.10.24); the name this unit was drafted with; forward-declared in the included skyrim_shared/magic/MagicTarget.h, which names its own source
// Actor, Actor::magicCasters: CRASHLOGGER_PDB(59818@2026.10.24); the names this unit was drafted with; declared in the included skyrim_shared/actors/Actor_6d32c0.h, which names its own source
// Actor::CheckCast_140631CE0: CRASHLOGGER_PDB(59818@2026.10.24); through skyrim_shared/actors/Actor_6d32c0.h
#pragma once

#include "Actor_6d32c0.h"

#include <cstddef>
#include <cstdint>

class ActorMagicCaster
{
public:
    virtual ~ActorMagicCaster();
    virtual void Unk_01();
    virtual void Unk_02();
    virtual void Unk_03();
    virtual void Unk_04();
    virtual void Unk_05();
    virtual void Unk_06();
    virtual void Unk_07();
    virtual void Unk_08();
    virtual void Unk_09();
    virtual bool CheckCast(MagicItem* a_spell, bool a_dualCast, float* a_effectStrength, std::uint32_t* a_reason, bool a_useBaseValueForCost);  // 0x0a
};

static_assert(offsetof(Actor, magicCasters) == 0x1a8, "Actor::magicCasters offset");
