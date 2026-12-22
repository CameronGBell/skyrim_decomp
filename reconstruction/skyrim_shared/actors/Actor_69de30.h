// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing; the FNV sibling decompilation).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Actor::AddToFaction, AddToFaction, GetFactionChanges: CRASHLOGGER_PDB(59818@2026.10.24)
// Actor, TESFaction, TESActorBaseData, TESNPC, ExtraFactionChanges, ExtraDataList, AIProcess, currentProcess, extraList, AddChange, actorData, cachedValues, unk00, unk48: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// SetFactionRank: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// CachedValues_69de30, AddFaction, AddFactionChanges, UpdateFactionsA, UpdateFactionsB, Slot00, Slot01, Slot02, Slot03, Slot04, Slot05, Slot06, Slot07, Slot08, Slot09, kCombatantFactionBit, flags, baseObject, unk08, unkA0: GUESS(low) STANDIN
// actorBaseFlags: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class TESFaction;

class TESActorBaseData
{
public:
    void AddFaction(TESFaction* a_faction, std::int32_t a_rank);

    std::uint8_t unk00[0x08];      // 00
    std::uint32_t actorBaseFlags;  // 08
};
static_assert(offsetof(TESActorBaseData, actorBaseFlags) == 0x08, "actorBaseFlags offset mismatch");

class TESNPC
{
public:
    std::uint8_t unk00[0x30];          // 00
    TESActorBaseData actorData; // 30
};
static_assert(offsetof(TESNPC, actorData) == 0x30, "actorData offset mismatch");

class ExtraFactionChanges
{
public:
    void SetFactionRank(TESFaction* a_faction, std::int32_t a_rank);
};

class ExtraDataList
{
public:
    ExtraFactionChanges* GetFactionChanges();
    void AddFactionChanges();

    std::uint8_t unk00[0x30];  // 00
};

class CachedValues_69de30
{
public:
    static constexpr std::uint32_t kCombatantFactionBit = 0x08000000u;

    std::uint8_t unk00[0x2c];  // 00
    std::uint32_t flags;       // 2c
};
static_assert(offsetof(CachedValues_69de30, flags) == 0x2c, "flags offset mismatch");

class AIProcess
{
public:
    std::uint8_t unk00[0x50];         // 00
    CachedValues_69de30* cachedValues; // 50
};
static_assert(offsetof(AIProcess, cachedValues) == 0x50, "cachedValues offset mismatch");

class Actor
{
public:
    virtual void Slot00();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual void Slot07();
    virtual void Slot08();
    virtual void Slot09();
    virtual void AddChange(std::uint32_t a_flags);

    void AddToFaction(TESFaction* a_faction, std::int32_t a_rank);
    void UpdateFactionsA(bool a_flag);
    void UpdateFactionsB();

    std::uint8_t unk08[0x38];          // 08
    TESNPC* baseObject;         // 40
    std::uint8_t unk48[0x28];          // 48
    ExtraDataList extraList;    // 70
    std::uint8_t unkA0[0x58];          // A0
    AIProcess* currentProcess;  // F8
};
static_assert(offsetof(Actor, baseObject) == 0x40, "baseObject offset mismatch");
static_assert(offsetof(Actor, extraList) == 0x70, "extraList offset mismatch");
static_assert(offsetof(Actor, currentProcess) == 0xf8, "currentProcess offset mismatch");
