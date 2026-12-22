// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing; the FNV sibling decompilation).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ModFactionRank, GetFactionChanges: CRASHLOGGER_PDB(59818@2026.10.24)
// Actor, ExtraDataList, ExtraFactionChanges, TESFaction, TESActorBase, TESActorBaseData, extraList, unk48: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// SetFactionRank: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission)
// GetFactionRank: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// GetRank, baseObject, actorBaseData, unk00: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class TESFaction;

class ExtraFactionChanges
{
public:
    bool GetRank(TESFaction* a_faction, std::int32_t& a_rank);
};

class ExtraDataList
{
public:
    ExtraFactionChanges* GetFactionChanges();

    std::uint8_t unk00[0x18];  // 00
};
static_assert(sizeof(ExtraDataList) == 0x18, "ExtraDataList size");

class TESActorBaseData
{
public:
    std::int8_t GetFactionRank(TESFaction* a_faction, bool a_arg2);
};

class TESActorBase
{
public:
    std::uint8_t            unk00[0x30];    // 00
    TESActorBaseData actorBaseData;  // 30
};
static_assert(offsetof(TESActorBase, actorBaseData) == 0x30, "actorBaseData offset");

class Actor
{
public:
    void ModFactionRank(TESFaction* a_faction, std::int8_t a_delta, bool a_arg3);
    void SetFactionRank(TESFaction* a_faction, std::int8_t a_rank);

    std::uint8_t        unk00[0x40];  // 00
    TESActorBase* baseObject;  // 40
    std::uint8_t        unk48[0x28];  // 48
    ExtraDataList extraList;   // 70
};
static_assert(offsetof(Actor, baseObject) == 0x40, "baseObject offset");
static_assert(offsetof(Actor, extraList) == 0x70, "extraList offset");
