// Source exposure: mixed (the pinned image listing; community headers; CrashLogger PDB names; the public Fallout 4 sibling decompilation, for names through the included headers).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled below
// Actor: EXE_RTTI STANDIN; a partial view
// Actor::ShouldAttackKillActor: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); the name as declared in skyrim/ai/combat/CombatController.h
// Actor::IsInActiveCombat, HitData, HitData::Populate: CRASHLOGGER_PDB(59818@2026.10.24)
// Actor::IsDead, Actor::currentProcess, a_notEssential: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Actor::baseForm, Actor::Function674030, a_other: GUESS(low)
// TESNPC, BGSAttackDataForm: EXE_RTTI STANDIN; partial views
// BGSAttackDataForm::attackDataMap: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESNPC::attackDataForm: GUESS(low); a base class in the community header, a member in this view
// NiPoint3: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through gamebryo/nimain/NiPoint3_2dfa60.h
// HitData::{hitPosition, hitDirection, aggressor, target, sourceRef, attackData, weapon, criticalEffect, attackDataSpell, VATSCommand, totalDamage, physicalDamage, targetedLimbDamage, percentBlocked, resistedPhysicalDamage, resistedTypedDamage, stagger, sneakAttackBonus, bonusHealthDamageMult, pushBack, reflectedDamage, criticalDamageMult, flags, equipIndex, skill, damageLimb}: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); attackData is a bare pointer and the handles are plain words here
// HitData::HitData, HitData::~HitData, HitData::SetAttackData, HitData::SetFlag, HitData::HasFlag, a_attackData, a_flag, a_leftHand: GUESS(low)
// HitData::FlagBit: GUESS(low); the community flags given as bit positions
// kFatal, kPredictDamage: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// MagicItem, SpellItem, TESObjectWEAP: EXE_RTTI
// VATSCommand: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// unk000, unk008, unk048, unk24: GUESS(low); unknown data, named by offset
// Unk_00, Unk_05, Unk_16, Unk_17, Unk_18, Unk_19, Unk_1A, Unk_1B, Unk_1C, Unk_1D, Unk_1E, Unk_1F, Unk_20, Unk_21, Unk_22, Unk_23, Unk_24, Unk_25, Unk_26, Unk_27, Unk_28, Unk_29, Unk_2A, Unk_2B, Unk_2C, Unk_2D, Unk_2E, Unk_2F, Unk_30, Unk_31, Unk_32, Unk_33, Unk_34, Unk_35, Unk_36, Unk_37, Unk_38, Unk_39, Unk_3A, Unk_3B, Unk_3C, Unk_3D, Unk_3E, Unk_3F, Unk_40, Unk_41, Unk_42, Unk_43, Unk_44, Unk_45, Unk_46, Unk_47, Unk_48, Unk_49, Unk_4A, Unk_4B, Unk_4C, Unk_4D, Unk_4E, Unk_4F, Unk_50, Unk_51, Unk_52, Unk_53, Unk_54, Unk_55, Unk_56, Unk_57, Unk_58, Unk_59, Unk_5A, Unk_5B, Unk_5C, Unk_5D, Unk_5E, Unk_5F, Unk_60, Unk_61, Unk_62, Unk_63, Unk_64, Unk_65, Unk_66, Unk_6A, Unk_6B, Unk_6C, Unk_6D, Unk_6F, Unk_70, Unk_71, Unk_72, Unk_73, Unk_74, Unk_76, Unk_77, Unk_79, Unk_7A, Unk_7B, Unk_7C, Unk_7D, Unk_7E, Unk_7F, Unk_80, Unk_81, Unk_82, Unk_85, Unk_86, Unk_87, Unk_88, Unk_89, Unk_8A, Unk_8B, Unk_8C, Unk_8D, Unk_8E, Unk_8F, Unk_90, Unk_91, Unk_92, Unk_93, Unk_95, Unk_97, Unk_98: GUESS(low); virtual functions this unit does not use, named by slot
// ActorProcess: EXE_RTTI; through skyrim/ai/ActorProcess.h
// ActorProcess::GetCurrentlyEquippedWeapon: CRASHLOGGER_PDB(59818@2026.10.24)
// ActorProcess::Function727d30: GUESS(low); named as in skyrim/ai/ActorProcess.h
// InventoryEntryData: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BGSAttackDataMap, BGSAttackData, HeldValue436e90, NiPointer: declared in the included headers and labelled there
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140d10000_9_f4_mbsintrusiverefcounted-nipoint3copy-nipoint3.cpp:180 resembles HitData::HasFlag (not opened while drafting; nothing was adapted from it; CC0-1.0)
// a_target, a_aggressor, a_weapon, Unk_01, Unk_02, Unk_03, Unk_04, Unk_06, Unk_07, Unk_08, Unk_09, Unk_0A, Unk_0B, Unk_0C, Unk_0D, Unk_0E, Unk_0F, Unk_10, Unk_11, Unk_12, Unk_13, Unk_14, Unk_15, Unk_67, Unk_68, Unk_69, Unk_6E, Unk_75, Unk_78, Unk_83, Unk_84, Unk_94, Unk_96: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSTScatterTable436e90.h"
#include "../../skyrim/ai/combat/BGSAttackDataMap_44ab20.h"
#include "../../gamebryo/nimain/NiPoint3_2dfa60.h"
#include "../../skyrim/ai/ActorProcess.h"

class Actor;
class InventoryEntryData;
class MagicItem;
class SpellItem;
class TESObjectWEAP;
class VATSCommand;

// The part of a base record that lists its attacks.
class BGSAttackDataForm
{
public:
    virtual ~BGSAttackDataForm();

    NiPointer<BGSAttackDataMap> attackDataMap;  // 08
};
static_assert(sizeof(BGSAttackDataForm) == 0x10, "BGSAttackDataForm size");

// The base record of an actor, up to its attack list.
class TESNPC
{
public:
    std::uint64_t     unk000[0x25];    // 000
    BGSAttackDataForm attackDataForm;  // 128
};
static_assert(offsetof(TESNPC, attackDataForm) == 0x128, "TESNPC attack data offset");

// The record of one hit, filled in before the hit is applied.
class HitData
{
public:
    // Bit positions in flags.
    enum class FlagBit : std::uint32_t
    {
        kFatal = 5,
        kPredictDamage = 13,
    };

    HitData();   // callee at 0x7ef7d0
    ~HitData();  // callee at 0x7ef9e0

    void SetAttackData(const HeldValue436e90<BGSAttackData>& a_attackData);  // callee at 0x7f0860
    void Populate(Actor* a_aggressor, Actor* a_target, InventoryEntryData* a_weapon, bool a_leftHand);  // callee at 0x7efca0

    void SetFlag(FlagBit a_flag) { flags |= 1u << static_cast<std::uint32_t>(a_flag); }
    bool HasFlag(FlagBit a_flag) const { return ((flags >> static_cast<std::uint32_t>(a_flag)) & 1) != 0; }

    NiPoint3                       hitPosition;             // 00
    NiPoint3                       hitDirection;            // 0C
    std::uint32_t                  aggressor;               // 18
    std::uint32_t                  target;                  // 1C
    std::uint32_t                  sourceRef;               // 20
    std::uint32_t                  unk24;                   // 24
    BGSAttackData*                 attackData;              // 28
    TESObjectWEAP*                 weapon;                  // 30
    MagicItem*                     criticalEffect;          // 38
    SpellItem*                     attackDataSpell;         // 40
    ::VATSCommand*                 VATSCommand;             // 48
    float                          totalDamage;             // 50
    float                          physicalDamage;          // 54
    float                          targetedLimbDamage;      // 58
    float                          percentBlocked;          // 5C
    float                          resistedPhysicalDamage;  // 60
    float                          resistedTypedDamage;     // 64
    float                          stagger;                 // 68
    float                          sneakAttackBonus;        // 6C
    float                          bonusHealthDamageMult;   // 70
    float                          pushBack;                // 74
    float                          reflectedDamage;         // 78
    float                          criticalDamageMult;      // 7C
    std::uint32_t                  flags;                   // 80
    std::uint32_t                  equipIndex;              // 84
    std::int32_t                   skill;                   // 88
    std::int32_t                   damageLimb;              // 8C
};
static_assert(sizeof(HitData) == 0x90, "HitData size");
static_assert(offsetof(HitData, flags) == 0x80, "HitData::flags offset");

// A partial view of the actor: the members this unit uses.
class Actor
{
public:
    virtual void Unk_00();
    virtual void Unk_01();
    virtual void Unk_02();
    virtual void Unk_03();
    virtual void Unk_04();
    virtual void Unk_05();
    virtual void Unk_06();
    virtual void Unk_07();
    virtual void Unk_08();
    virtual void Unk_09();
    virtual void Unk_0A();
    virtual void Unk_0B();
    virtual void Unk_0C();
    virtual void Unk_0D();
    virtual void Unk_0E();
    virtual void Unk_0F();
    virtual void Unk_10();
    virtual void Unk_11();
    virtual void Unk_12();
    virtual void Unk_13();
    virtual void Unk_14();
    virtual void Unk_15();
    virtual void Unk_16();
    virtual void Unk_17();
    virtual void Unk_18();
    virtual void Unk_19();
    virtual void Unk_1A();
    virtual void Unk_1B();
    virtual void Unk_1C();
    virtual void Unk_1D();
    virtual void Unk_1E();
    virtual void Unk_1F();
    virtual void Unk_20();
    virtual void Unk_21();
    virtual void Unk_22();
    virtual void Unk_23();
    virtual void Unk_24();
    virtual void Unk_25();
    virtual void Unk_26();
    virtual void Unk_27();
    virtual void Unk_28();
    virtual void Unk_29();
    virtual void Unk_2A();
    virtual void Unk_2B();
    virtual void Unk_2C();
    virtual void Unk_2D();
    virtual void Unk_2E();
    virtual void Unk_2F();
    virtual void Unk_30();
    virtual void Unk_31();
    virtual void Unk_32();
    virtual void Unk_33();
    virtual void Unk_34();
    virtual void Unk_35();
    virtual void Unk_36();
    virtual void Unk_37();
    virtual void Unk_38();
    virtual void Unk_39();
    virtual void Unk_3A();
    virtual void Unk_3B();
    virtual void Unk_3C();
    virtual void Unk_3D();
    virtual void Unk_3E();
    virtual void Unk_3F();
    virtual void Unk_40();
    virtual void Unk_41();
    virtual void Unk_42();
    virtual void Unk_43();
    virtual void Unk_44();
    virtual void Unk_45();
    virtual void Unk_46();
    virtual void Unk_47();
    virtual void Unk_48();
    virtual void Unk_49();
    virtual void Unk_4A();
    virtual void Unk_4B();
    virtual void Unk_4C();
    virtual void Unk_4D();
    virtual void Unk_4E();
    virtual void Unk_4F();
    virtual void Unk_50();
    virtual void Unk_51();
    virtual void Unk_52();
    virtual void Unk_53();
    virtual void Unk_54();
    virtual void Unk_55();
    virtual void Unk_56();
    virtual void Unk_57();
    virtual void Unk_58();
    virtual void Unk_59();
    virtual void Unk_5A();
    virtual void Unk_5B();
    virtual void Unk_5C();
    virtual void Unk_5D();
    virtual void Unk_5E();
    virtual void Unk_5F();
    virtual void Unk_60();
    virtual void Unk_61();
    virtual void Unk_62();
    virtual void Unk_63();
    virtual void Unk_64();
    virtual void Unk_65();
    virtual void Unk_66();
    virtual void Unk_67();
    virtual void Unk_68();
    virtual void Unk_69();
    virtual void Unk_6A();
    virtual void Unk_6B();
    virtual void Unk_6C();
    virtual void Unk_6D();
    virtual void Unk_6E();
    virtual void Unk_6F();
    virtual void Unk_70();
    virtual void Unk_71();
    virtual void Unk_72();
    virtual void Unk_73();
    virtual void Unk_74();
    virtual void Unk_75();
    virtual void Unk_76();
    virtual void Unk_77();
    virtual void Unk_78();
    virtual void Unk_79();
    virtual void Unk_7A();
    virtual void Unk_7B();
    virtual void Unk_7C();
    virtual void Unk_7D();
    virtual void Unk_7E();
    virtual void Unk_7F();
    virtual void Unk_80();
    virtual void Unk_81();
    virtual void Unk_82();
    virtual void Unk_83();
    virtual void Unk_84();
    virtual void Unk_85();
    virtual void Unk_86();
    virtual void Unk_87();
    virtual void Unk_88();
    virtual void Unk_89();
    virtual void Unk_8A();
    virtual void Unk_8B();
    virtual void Unk_8C();
    virtual void Unk_8D();
    virtual void Unk_8E();
    virtual void Unk_8F();
    virtual void Unk_90();
    virtual void Unk_91();
    virtual void Unk_92();
    virtual void Unk_93();
    virtual void Unk_94();
    virtual void Unk_95();
    virtual void Unk_96();
    virtual void Unk_97();
    virtual void Unk_98();
    virtual bool IsDead(bool a_notEssential) const;  // 99

    bool ShouldAttackKillActor(Actor* a_target);  // compared: 0x6c9200

    bool Function674030(Actor* a_other);  // callee at 0x674030
    bool IsInActiveCombat();              // callee at 0x6c9870

    std::uint64_t unk008[7];       // 008
    TESNPC*       baseForm;        // 040
    std::uint64_t unk048[22];      // 048
    ActorProcess* currentProcess;  // 0F8
};
static_assert(offsetof(Actor, baseForm) == 0x40, "Actor::baseForm offset");
static_assert(offsetof(Actor, currentProcess) == 0xF8, "Actor::currentProcess offset");
