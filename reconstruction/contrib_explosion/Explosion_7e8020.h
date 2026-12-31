// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing, sibling source, RTTI).
// Code origin: original; pinned-image observations, community declarations
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Explosion: EXE_RTTI
// AIProcess: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// AIProcess::KnockExplosion: CRASHLOGGER_PDB(59818@2026.10.24)
// Function7e8020, centre, unk00, a_power, a_victim: GUESS(low)
// NiPoint3: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the name this unit was drafted with; declared in the included gamebryo/nimain/NiPoint3_f23b90.h, which names its own source
// NiPoint3: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); through gamebryo/nimain/NiPoint3_f23b90.h
// currentProcess: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through skyrim_shared/actors/Actor_6d32c0.h
// NiPoint3::x, NiPoint3::y, NiPoint3::z: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the names this unit was drafted with; declared in the included gamebryo/nimain/NiPoint3_f23b90.h
// Actor: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI; through skyrim_shared/actors/Actor_6d32c0.h
#pragma once

#include "../skyrim_shared/actors/Actor_6d32c0.h"
#include <cstdint>

class AIProcess
{
public:
    void KnockExplosion(Actor* a_victim, NiPoint3* a_origin, float a_power);
};

class Explosion
{
public:
    void Function7e8020(Actor* a_victim, float a_power);

    // 00
    std::uint8_t unk00[0x54];
    // 54
    NiPoint3     centre;
};
