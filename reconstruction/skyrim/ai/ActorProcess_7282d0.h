// Source exposure: mixed (the pinned image listing; community declarations; CrashLogger PDB layouts; the image's run-time type information; the sources the included headers name).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ActorProcess, BGSPerkEntry, BGSEntryPointPerkEntry: EXE_RTTI; ActorProcess is a partial view, the community headers call it AIProcess
// Actor, TESFile, BGSPerk: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared only
// PERK_ENTRY_TYPE, kQuest, kAbility, kEntryPoint: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BGSPerkEntry::CheckConditionFilters, GetFunction, GetFunctionData, ~BGSPerkEntry, GetType, ClearData, InitItem, Load, SetParent, GetID, ApplyPerkEntry, RemovePerkEntry: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); slot order 00 to 0B, which the CrashLogger layout shares
// BGSPerkEntry::Header, header, rank, priority, unk2, unk4, BGSEntryPointPerkEntry::EntryData, entryData, entryPoint, function, numArgs, unk3: CRASHLOGGER_PDB(59818@2026.10.24)
// BGSEntryPointFunctionData, BGSEntryPointPerkEntry::functionData, perk: CRASHLOGGER_PDB(59818@2026.10.24)
// BGSEntryPointPerkEntry::conditions: CRASHLOGGER_PDB(59818@2026.10.24); its element type is left out
// MiddleHighProcessData, MiddleHighProcessData::perkData, AIPerkData: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); MiddleHighProcessData is a partial view
// AIPerkData::perkEntryArrays: CRASHLOGGER_PDB(59818@2026.10.24); the layout records raw storage of this size, the element type is inferred
// kEntryPointCount, kNotFound: GUESS(low)
// PerkEntryArray, PerkEntryArray::GetEntries, RemoveAt, a_index: GUESS(low); an engine array of perk entries
// ActorProcess::RemovePerkEntry, FindPerkEntry, a_entry, a_entryPoint: GUESS(low); from what the functions do
// BSTArrayHeapAllocator, BSTArrayBase, Unlockce0980: declared in the included headers and labelled there
// a_actor, a_args, a_file, a_numArgs, a_owner, a_parent, MiddleHighProcessData::unk000: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ActorProcess::middleHigh, ActorProcess::middleLow: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSTArray.h"
#include "bscore/Unlockce0980.h"

class Actor;
class BGSPerk;
class TESFile;
class BGSEntryPointFunctionData;

enum class PERK_ENTRY_TYPE : std::uint32_t
{
    kQuest = 0,
    kAbility = 1,
    kEntryPoint = 2
};

// One effect of a perk.
class BGSPerkEntry
{
public:
    struct Header
    {
        std::uint8_t  rank;      // 0
        std::uint8_t  priority;  // 1
        std::uint16_t unk2;      // 2
        std::uint32_t unk4;      // 4
    };

    virtual bool CheckConditionFilters(std::uint32_t a_numArgs, void* a_args);  // 00
    virtual std::uint32_t GetFunction();                                        // 01
    virtual BGSEntryPointFunctionData* GetFunctionData() const;                 // 02
    virtual ~BGSPerkEntry();                                                    // 03
    virtual PERK_ENTRY_TYPE GetType() const;                                    // 04
    virtual void ClearData();                                                   // 05
    virtual void InitItem(TESFile* a_owner);                                    // 06
    virtual bool Load(TESFile* a_file);                                         // 07
    virtual void SetParent(BGSPerk* a_parent);                                  // 08
    virtual std::uint16_t GetID() const;                                        // 09
    virtual void ApplyPerkEntry(Actor* a_actor);                                // 0A
    virtual void RemovePerkEntry(Actor* a_actor);                               // 0B

    Header header;  // 08
};
static_assert(sizeof(BGSPerkEntry) == 0x10, "BGSPerkEntry size");

// A perk effect that changes a value the game computes at one entry point.
class BGSEntryPointPerkEntry : public BGSPerkEntry
{
public:
    struct EntryData
    {
        std::uint8_t  entryPoint;  // 0
        std::uint8_t  function;    // 1
        std::uint8_t  numArgs;     // 2
        std::uint8_t  unk3;        // 3
        std::uint32_t unk4;        // 4
    };

    EntryData                  entryData;     // 10
    BGSEntryPointFunctionData* functionData;  // 18
    void*                      conditions;    // 20
    BGSPerk*                   perk;          // 28
};
static_assert(offsetof(BGSEntryPointPerkEntry, entryData) == 0x10, "BGSEntryPointPerkEntry::entryData offset");
static_assert(sizeof(BGSEntryPointPerkEntry) == 0x30, "BGSEntryPointPerkEntry size");

// The perk entries an actor has for one entry point.
class PerkEntryArray : public BSTArrayHeapAllocator, public BSTArrayBase
{
public:
    BGSPerkEntry** GetEntries() const { return static_cast<BGSPerkEntry**>(data); }

    // Takes one entry out and closes the gap; the last remaining entry only needs the count cleared.
    void RemoveAt(std::uint32_t a_index)
    {
        const std::uint32_t   count = size;
        BGSPerkEntry** const entries = GetEntries();
        if (count == 1) {
            if (entries) {
                size = 0;
            }
        } else {
            Unlockce0980::Functionce0980(&size, entries, a_index, a_index + 1, size - a_index - 1, sizeof(BGSPerkEntry*));
            --size;
        }
    }
};
static_assert(sizeof(PerkEntryArray) == 0x18, "PerkEntryArray size");

struct AIPerkData
{
    static constexpr std::uint32_t kEntryPointCount = 92;

    PerkEntryArray perkEntryArrays[kEntryPointCount];  // 000; by entry point
};
static_assert(sizeof(AIPerkData) == 0x8A0, "AIPerkData size");

struct MiddleHighProcessData
{
    std::uint64_t unk000[0x51];  // 000
    AIPerkData*   perkData;      // 288
};
static_assert(offsetof(MiddleHighProcessData, perkData) == 0x288, "MiddleHighProcessData::perkData offset");

class ActorProcess
{
public:
    static constexpr std::uint32_t kNotFound = 0xFFFFFFFF;

    // Forgets an entry point perk entry the actor had.
    void RemovePerkEntry(BGSPerkEntry* a_entry);  // compared: 0x7282d0

    // The place of an entry among those of its entry point, or kNotFound.
    std::uint32_t FindPerkEntry(std::uint8_t a_entryPoint, const BGSPerkEntry* a_entry) const
    {
        const std::uint32_t count = middleHigh->perkData->perkEntryArrays[a_entryPoint].size;
        std::uint32_t       found = kNotFound;
        for (std::uint32_t i = 0; i < count && found == kNotFound; ++i) {
            if (middleHigh->perkData->perkEntryArrays[a_entryPoint].GetEntries()[i] == a_entry) {
                found = i;
            }
        }
        return found;
    }

    void*                  middleLow;   // 00
    MiddleHighProcessData* middleHigh;  // 08
};
static_assert(offsetof(ActorProcess, middleHigh) == 0x8, "ActorProcess::middleHigh offset");
