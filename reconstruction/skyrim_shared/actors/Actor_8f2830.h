// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing; the FNV sibling decompilation).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Actor::GetAttackChance, GetAttackChance: CRASHLOGGER_PDB(59818@2026.10.24)
// Actor, AttackData, IsBlocking, attackChance, flags: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiPoint3: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through gamebryo/nimain/NiPoint3_2dfa60.h
// GetCombatStyle: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission)
// position: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// Function86aa30, Function867ca0, normalAttackMult, powerAttackMult, bashMult, unk00, unk20: GUESS(low) STANDIN
// CombatStyle_8f2830: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include "../../gamebryo/nimain/NiPoint3_2dfa60.h"

static_assert(sizeof(NiPoint3) == 0x0c, "NiPoint3 size mismatch");

struct AttackData
{
    std::uint8_t unk00[0x1c];  // 00
    float attackChance;        // 1C
    std::uint8_t unk20[0x08];  // 20
    std::uint32_t flags;       // 28
};
static_assert(offsetof(AttackData, attackChance) == 0x1c, "attackChance offset mismatch");
static_assert(offsetof(AttackData, flags) == 0x28, "flags offset mismatch");

struct CombatStyle_8f2830
{
    std::uint8_t unk00[0x48];  // 00
    float normalAttackMult;    // 48
    float powerAttackMult;     // 4C
    float bashMult;            // 50
};
static_assert(offsetof(CombatStyle_8f2830, normalAttackMult) == 0x48, "normalAttackMult offset mismatch");
static_assert(offsetof(CombatStyle_8f2830, powerAttackMult) == 0x4c, "powerAttackMult offset mismatch");
static_assert(offsetof(CombatStyle_8f2830, bashMult) == 0x50, "bashMult offset mismatch");

class Actor
{
public:
    bool Function86aa30() const;
    CombatStyle_8f2830* GetCombatStyle() const;
    bool IsBlocking() const;
    bool Function867ca0(const Actor* a_attacker, const NiPoint3* a_targetPos,
                        const NiPoint3* a_attackerPos, void* a_arg4, float a_arg5,
                        void* a_arg6, bool a_arg7) const;

    float GetAttackChance(const Actor* a_target, const AttackData* a_attack) const;

    std::uint8_t unk00[0x54];  // 00
    NiPoint3 position;  // 54
};
static_assert(offsetof(Actor, position) == 0x54, "position offset mismatch");
