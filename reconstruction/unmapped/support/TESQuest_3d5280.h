// Source exposure: mixed (community declarations; CrashLogger PDB names; Fallout 3 and FO4 sibling sources, cited for a resemblance only and found by the origin check after drafting; the pinned image listing; through bscore/BSTMapBase_3154f0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESQuest: EXE_RTTI STANDIN; only the members this function touches are modelled
// TESQuest::aliasAccessLock, BGSBaseAlias, BGSBaseAlias::aliasID, BGSBaseAlias::flags, BGSBaseAlias::kReserves, TESForm, TESForm::GetFormID, TESForm::formID: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN
// TESQuest::FindAliasData: CRASHLOGGER_PDB(59818@2026.10.24)
// TESQuest::Function3d5280, TESQuest::aliasForms, TESQuest::unk08, BGSBaseAlias::unk08, BGSBaseAlias::GetID, TESForm::unk08, TESForm::unk10, TESForm::unk18, g_reservedFormCounts209cc28, ReservedFormCountMap, ReservedFormCountMap::unk00, ReservedFormCountMap::table, ReservedFormCountMap::RemoveElement, ReservedFormCountMap::Find, ReservedFormCountMap::SetAt, StoreCount293160: GUESS(low)
// BSReadWriteLock, BSWriteLockGuard: from bscore/BSReadWriteLock.h, labelled there; BSTMapBase3e05c0, BSTMapTable_3154f0, BSTMapEntry_3154f0, RemoveElement: from bscore/BSTMapBase_3154f0_3e05c0.h and bscore/BSTMapBase_3154f0.h, labelled there
// Adapted bodies: none known. The origin check reports TESForm::GetFormID as similar to CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/T/TESForm.h:288 (MIT) and momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00400000_o2.cpp:27567 (CC0-1.0) and momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140110000_4_f4.cpp:239 (CC0-1.0); those files were not opened while drafting, nothing was adapted from them, and the bodies were written from the pinned image listing; the map removal it inlines is BSTMapBase_3154f0::RemoveElement in bscore/BSTMapBase_3154f0.h, credited there
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00400000_o2.cpp:27567 (TESForm::GetFormID resembles it, found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140110000_4_f4.cpp:239 (TESForm::GetFormID resembles it, found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSReadWriteLock.h"
#include "bscore/BSTMapBase_3154f0_3e05c0.h"

class TESForm
{
public:
    virtual ~TESForm();

    std::uint32_t GetFormID() const
    {
        return formID;
    }

    // 08
    std::uint64_t unk08;
    // 10
    std::uint32_t unk10;
    // 14
    std::uint32_t formID;
    // 18
    std::uint64_t unk18;
};
static_assert(sizeof(TESForm) == 0x20, "form size");

class BGSBaseAlias
{
public:
    enum : std::uint32_t
    {
        kReserves = 1 << 0
    };

    virtual ~BGSBaseAlias();

    std::uint32_t GetID() const
    {
        return aliasID;
    }

    // 08
    std::uint64_t unk08[0x2];
    // 18
    std::uint32_t aliasID;
    // 1C
    std::uint32_t flags;
};

// Stores a count under a form id in the table of such a map (a member of the table in the image; a unit of its own).
bool StoreCount293160(BSTMapTable_3154f0<std::uint32_t, std::uint32_t>& table, const std::uint32_t& formID, const std::uint32_t& count, bool* replaced);

// How many filled aliases reserve each form, by form id. The layout is that of BSTMapBase3e05c0; its removal is compiled
// out of line in its own unit (0x3e05c0), so it is only declared here.
class ReservedFormCountMap
{
public:
    bool RemoveElement(const std::uint32_t& formID);

    // Copies out the count stored for a form id; false when there is none.
    bool Find(std::uint32_t formID, std::uint32_t& count) const
    {
        std::uint32_t hash;
        HashKeyce2570(&hash, formID);
        if (table.pTable) {
            const BSTMapEntry_3154f0<std::uint32_t, std::uint32_t>* entry = &table.pTable[hash & (table.uiSize - 1)];
            if (entry->pNext) {
                do {
                    if (entry->key == formID) {
                        count = entry->value;
                        return true;
                    }
                    entry = entry->pNext;
                } while (entry != table.pSentinel);
            }
        }
        return false;
    }

    // Stores a count under a form id, replacing the one stored before.
    void SetAt(std::uint32_t formID, const std::uint32_t& count)
    {
        bool replaced;
        StoreCount293160(table, formID, count, &replaced);
    }

    // 00
    std::uint64_t                                    unk00;
    // 08
    BSTMapTable_3154f0<std::uint32_t, std::uint32_t> table;
};
static_assert(sizeof(ReservedFormCountMap) == sizeof(BSTMapBase3e05c0), "same layout as the shared map");

extern ReservedFormCountMap g_reservedFormCounts209cc28;

class TESQuest
{
public:
    virtual ~TESQuest();

    TESForm* FindAliasData(std::uint32_t aliasID);

    void Function3d5280(BGSBaseAlias* alias);

    // 08
    std::uint64_t                       unk08[0x13];
    // A0
    BSTMapBase_3154f0<std::uint32_t, TESForm*> aliasForms;
    // D0
    BSReadWriteLock                     aliasAccessLock;
};
static_assert(offsetof(TESQuest, aliasForms) == 0xA0, "alias form map offset");
static_assert(offsetof(TESQuest, aliasAccessLock) == 0xD0, "alias lock offset");
