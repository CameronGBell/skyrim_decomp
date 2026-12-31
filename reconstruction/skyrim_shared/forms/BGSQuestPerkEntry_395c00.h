// Source exposure: mixed (community declarations; CrashLogger PDB names; merged units of this project: the included headers; the pinned image listing).
// Code origin: declarations and small inline members
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none
// BGSPerkEntry, ~BGSPerkEntry, CheckConditionFilters, GetFunction, GetFunctionData, GetType, PERK_ENTRY_TYPE, ClearData, InitItem, SetParent, GetID, ApplyPerkEntry, RemovePerkEntry, Header, rank, priority, unk2, unk4, header, a_numArgs, a_args, a_owner, a_parent, a_actor, Actor, BGSPerk, TESQuest: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BGSQuestPerkEntry, LoadPerk: CRASHLOGGER_PDB(59818@2026.10.24)
// quest, questStage, unk1A, unk1C: GUESS(low)
// Every other name comes from an included header and is labelled there.
#pragma once

#include <cstddef>
#include <cstdint>

#include "skyrim_shared/forms/TESFile_262b20.h"
#include "unmapped/support/ChunkReader.h"

class Actor;
class BGSPerk;
class TESQuest;

enum class PERK_ENTRY_TYPE;

class BGSPerkEntry
{
public:
    struct Header
    {
        std::uint8_t  rank;      // 00
        std::uint8_t  priority;  // 01
        std::uint16_t unk2;      // 02
        std::uint32_t unk4;      // 04
    };
    static_assert(sizeof(Header) == 0x8, "Header size");

    virtual bool            CheckConditionFilters(std::uint32_t a_numArgs, void* a_args);  // 00
    virtual std::int32_t    GetFunction();                        // 01
    virtual void*           GetFunctionData() const;              // 02
    virtual ~BGSPerkEntry();                                      // 03
    virtual PERK_ENTRY_TYPE GetType() const = 0;                  // 04
    virtual void            ClearData();                          // 05
    virtual void            InitItem(TESFile* a_owner);           // 06
    virtual bool            LoadPerk(TESFile* a_mod);             // 07
    virtual void            SetParent(BGSPerk* a_parent);         // 08
    virtual std::uint16_t   GetID() const;                        // 09
    virtual void            ApplyPerkEntry(Actor* a_actor) = 0;   // 0A
    virtual void            RemovePerkEntry(Actor* a_actor) = 0;  // 0B

    Header header;  // 08
};
static_assert(sizeof(BGSPerkEntry) == 0x10, "BGSPerkEntry size");

// A perk entry that moves a quest to a stage.
class BGSQuestPerkEntry : public BGSPerkEntry
{
public:
    bool LoadPerk(TESFile* a_mod) override;  // 07, compared: 0x395c00

    TESQuest*     quest;       // 10
    std::uint16_t questStage;  // 18
    std::uint16_t unk1A;       // 1A
    std::uint32_t unk1C;       // 1C
};
static_assert(sizeof(BGSQuestPerkEntry) == 0x20, "BGSQuestPerkEntry size");
