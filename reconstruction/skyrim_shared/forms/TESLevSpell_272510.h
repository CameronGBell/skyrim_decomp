// Source exposure: mixed (FNV and Fallout 4 siblings, through the merged skyrim_shared/forms/TESContainer_1e0450.h; community declarations; CrashLogger PDB names; merged units of this project: the included headers, skyrim_shared/forms/TESContainer_1e0450.h and skyrim_shared/forms/TESLeveledList_1e88a0.h; sibling symbol names; the pinned image listing).
// Code origin: ContainerItemExtra follows skyrim_shared/forms/TESContainer_1e0450.h; the rest is declarations and small original inline members
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: ContainerItemExtra::operator new, from the merged skyrim_shared/forms/TESContainer_1e0450.h
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140150000_c_f4.cpp:175 resembles ContainerItemExtra::operator new (operatornew) (not opened while drafting; nothing was adapted from it; CC0-1.0)
// TESLevSpell, Load, SaveGame, LoadGame, Revert, InitItemImpl, TESLeveledList, ~TESLeveledList, GetChanceNone, GetMultCalc, GetLevDifferenceMax, GetCanContainFormsOfType, entries, chanceNone, llFlags, numEntries, unk13, unk18, chanceGlobal, LEVELED_OBJECT, form, count, level, itemExtra, ContainerItemExtra, owner, conditional, global, rank, healthMult, TESGlobal, a_type: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ContainerItemExtra::ContainerItemExtra: CRASHLOGGER_PDB(59818@2026.10.24)
// TESLeveledList::SetChanceNone: SYMBOLS(tesv-2013-map); as in skyrim_shared/forms/TESLeveledList_1e88a0.h
// ContainerItemExtra::Load, AddEntry, ReserveEntries, a_chanceNone, LeveledObjectRecord, formID, unk02, unk0A, unk0C, a_level, a_count, a_form, a_extra, a_size, g_lastLeveledObject31a5490: GUESS(low)
// Every other name comes from an included header and is labelled there.
#pragma once

#include <cstddef>
#include <cstdint>
#include <cstring>

#include "bscore/AutoMemContext.h"
#include "bscore/AutoScrapBuffer_117f070.h"
#include "bscore/ByteOrder.h"
#include "bscore/MemoryManager.h"
#include "skyrim_shared/forms/FormIDStorage.h"
#include "skyrim_shared/forms/TESBoundObject_3c8410.h"
#include "skyrim_shared/forms/TESFile_262b20.h"
#include "skyrim_shared/forms/TESForm_262b20.h"

class TESGlobal;

// The owner and condition of an entry.
struct ContainerItemExtra
{
    union Conditional
    {
        TESGlobal*   global;
        std::int32_t rank;
    };

    ContainerItemExtra();       // callee at 0x155d10
    void Load(TESFile* a_mod);  // callee at 0x155d30

    static void* operator new(std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }

    TESForm*    owner;        // 00
    Conditional conditional;  // 08
    float       healthMult;   // 10
};
static_assert(sizeof(ContainerItemExtra) == 0x18, "ContainerItemExtra size");

struct LEVELED_OBJECT
{
    LEVELED_OBJECT();   // callee at 0x1ea700
    ~LEVELED_OBJECT();  // callee at 0x1e8790

    static void* operator new[](std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }

    TESForm*            form;       // 00
    std::uint16_t       count;      // 08
    std::uint16_t       level;      // 0A
    std::uint32_t       unk0C;      // 0C
    ContainerItemExtra* itemExtra;  // 10
};
static_assert(sizeof(LEVELED_OBJECT) == 0x18, "LEVELED_OBJECT size");

// An entry as the file has it.
struct LeveledObjectRecord
{
    std::uint16_t level;   // 00
    std::uint16_t unk02;   // 02
    std::uint32_t formID;  // 04
    std::uint16_t count;   // 08
    std::uint16_t unk0A;   // 0A
};
static_assert(sizeof(LeveledObjectRecord) == 0xC, "LeveledObjectRecord size");

// The entry read last; the owner data that follows it in the file belongs to it.
extern LEVELED_OBJECT* g_lastLeveledObject31a5490;

// Declared again here because skyrim_shared/forms/TESLeveledList_1e88a0.h leaves out the base class, which this form needs.
class TESLeveledList : public BaseFormComponent
{
public:
    ~TESLeveledList() override;                                                // 00
    void InitializeDataComponent() override;                                   // 01
    void ClearDataComponent() override;                                        // 02
    void CopyComponent(BaseFormComponent* a_rhs) override;                     // 03
    virtual std::uint8_t GetChanceNone();                                      // 04
    virtual bool         GetMultCalc();                                        // 05
    virtual std::int32_t GetLevDifferenceMax();                                // 06
    virtual bool         GetCanContainFormsOfType(FormType a_type) const = 0;  // 07

    void SetChanceNone(std::uint8_t a_chanceNone);  // callee at 0x1e88a0
    LEVELED_OBJECT* AddEntry(std::uint16_t a_level, std::uint16_t a_count, TESForm* a_form, ContainerItemExtra* a_extra);  // callee at 0x1e8a60

    // Makes the list of empty entries, once.
    void ReserveEntries(std::uint8_t a_count)
    {
        if (!entries) {
            entries = new LEVELED_OBJECT[a_count];
            std::memset(static_cast<void*>(entries), 0, a_count * sizeof(LEVELED_OBJECT));
            numEntries = a_count;
        }
    }

    LEVELED_OBJECT* entries;       // 08
    std::uint8_t    chanceNone;    // 10
    std::uint8_t    llFlags;       // 11
    std::uint8_t    numEntries;    // 12
    std::uint8_t    unk13;         // 13
    void*           unk18;         // 18
    TESGlobal*      chanceGlobal;  // 20
};
static_assert(sizeof(TESLeveledList) == 0x28, "TESLeveledList size");

class TESLevSpell :
    public TESBoundObject,  // 00
    public TESLeveledList   // 30
{
public:
    bool Load(TESFile* a_mod) override;                             // 06, compared: 0x272510
    void SaveGame(BGSSaveFormBuffer* a_buf) override;               // 0E
    void LoadGame(BGSLoadFormBuffer* a_buf) override;               // 0F
    void Revert(BGSLoadFormBuffer* a_buf) override;                 // 12
    void InitItemImpl() override;                                   // 13
    bool GetCanContainFormsOfType(FormType a_type) const override;  // 07 of TESLeveledList
};
static_assert(sizeof(TESLevSpell) == 0x58, "TESLevSpell size");
