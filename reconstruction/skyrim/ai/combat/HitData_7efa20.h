// Source exposure: mixed (Fallout 3 sibling, not opened while drafting; public Fallout 4 sibling; CommonLibSSE-NG declarations; CrashLogger PDB class name and size; the executable's RTTI; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// HitData: CRASHLOGGER_PDB(59818@2026.10.24)
// VATSCommand: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// HitData::hitPosition, hitDirection, aggressor, target, sourceRef, attackData, weapon, criticalEffect, attackDataSpell, VATSCommand: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// HitData::totalDamage, physicalDamage, targetedLimbDamage, percentBlocked, resistedPhysicalDamage, resistedTypedDamage, stagger: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// HitData::sneakAttackBonus, bonusHealthDamageMult, pushBack, reflectedDamage, criticalDamageMult, flags, equipIndex, skill, damageLimb: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// HitData::Reset, g_zeroPoint331c458, unk24: GUESS(low)
// HitData size: CRASHLOGGER_PDB(59818@2026.10.24); 0x90 bytes, as in the generated layout
// Adapted bodies: gamebryo/nimain/NiPoint3_f23b90.h supplies the NiPoint3 operators adapted from the public Fallout 4 sibling.
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_008e0000_o2.cpp:22380 resembles the former NiPoint3::operator= (found by the author's similarity scan after drafting; the body was not opened while drafting; nothing was adapted from it; CC0-1.0)
// BGSAttackData, MagicItem, SpellItem, TESObjectWEAP: EXE_RTTI
// NiPoint3: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); through gamebryo/nimain/NiPoint3_f23b90.h
// NiPoint3, NiPoint3::x, NiPoint3::y, NiPoint3::z: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the names this unit was drafted with; declared in the included gamebryo/nimain/NiPoint3_f23b90.h, which names its own source
#pragma once

#include <cstddef>
#include <cstdint>
#include "../../../gamebryo/nimain/NiPoint3_f23b90.h"

class BGSAttackData;
class TESObjectWEAP;
class MagicItem;
class SpellItem;
class VATSCommand;

static_assert(sizeof(NiPoint3) == 0xC, "three floats");

// The origin point, read when a hit is cleared.
extern const NiPoint3 g_zeroPoint331c458;

class HitData
{
public:
    HitData();

    // Clears the hit's source objects and damage values back to their defaults.
    void Reset();  // compared: 0x7efa20

    // 00
    NiPoint3 hitPosition;
    // 0C
    NiPoint3 hitDirection;
    // 18
    std::uint32_t aggressor{ 0 };
    // 1C
    std::uint32_t target{ 0 };
    // 20
    std::uint32_t sourceRef{ 0 };
    // 24
    std::uint32_t unk24;
    // 28
    BGSAttackData* attackData{ nullptr };
    // 30
    TESObjectWEAP* weapon;
    // 38
    MagicItem* criticalEffect;
    // 40
    SpellItem* attackDataSpell;
    // 48
    VATSCommand* VATSCommand;
    // 50
    float totalDamage;
    // 54
    float physicalDamage;
    // 58
    float targetedLimbDamage;
    // 5C
    float percentBlocked;
    // 60
    float resistedPhysicalDamage;
    // 64
    float resistedTypedDamage;
    // 68
    float stagger;
    // 6C
    float sneakAttackBonus;
    // 70
    float bonusHealthDamageMult;
    // 74
    float pushBack;
    // 78
    float reflectedDamage;
    // 7C
    float criticalDamageMult;
    // 80
    std::uint32_t flags;
    // 84
    std::uint32_t equipIndex;
    // 88
    std::int32_t skill;
    // 8C
    std::int32_t damageLimb;
};
static_assert(sizeof(HitData) == 0x90, "hit data size per the CrashLogger layout");
static_assert(offsetof(HitData, weapon) == 0x30, "first cleared pointer");
static_assert(offsetof(HitData, totalDamage) == 0x50, "first cleared damage value");
static_assert(offsetof(HitData, skill) == 0x88, "skill index");
