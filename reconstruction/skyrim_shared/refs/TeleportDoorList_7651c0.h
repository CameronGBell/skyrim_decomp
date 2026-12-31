// Source exposure: mixed (the pinned image listing; community declarations; names from the community address library, RTTI).
// Code origin: written from the pinned image listing; callee names follow the merged units named below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESObjectCELL, TES, DoorTeleportData, BSContainer, BSContainer::ForEachResult, kStop, kContinue: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// DoorTeleportData::GetTeleportCell: GUESS(low); as in skyrim_shared/forms/TESObjectDOOR_283ad0.h
// TES::Function1a2200, TES::SwapBufferedCell, TES::Function1a73c0, TES::Function1a6ec0, a_cell, a_slot, a_flag: GUESS(low); the names of the merged units bsmain/TES.h, bsmain/TES_1a2280.h, bsmain/TES_1a4170.cpp and bsmain/TES_1a73c0.h
// ExteriorCellLoader, ExteriorCellLoader::Function2a2680, g_exteriorCellLoader, a_formID: GUESS(low) STANDIN; as in skyrim_shared/world/ExteriorCellLoader_2a1aa0.h
// g_tes32303b8, TeleportCellCollection, cells, count, limit, TeleportDoorList, CollectCells, a_collection: GUESS(low)
// TESObjectREFR: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI; through skyrim_shared/refs/TESObjectREFR_2e6f30.h
// TESObjectREFR::GetTeleportData: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission); through skyrim_shared/refs/TESObjectREFR_2e6f30.h
// TESForm: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through skyrim_shared/forms/TESForm.h
// BSTArray, BSTArrayBase, BSScrapArrayAllocator: from bscore/BSTArray_ce0a20.h, labelled there
#pragma once

#include "TESObjectREFR_2e6f30.h"

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSTArray_ce0a20.h"

namespace BSContainer
{
    enum class ForEachResult
    {
        kStop = 0,
        kContinue = 1
    };
}

static_assert(offsetof(TESForm, formID) == 0x14, "TESForm::formID offset");

class TESObjectCELL : public TESForm
{
};

// Where a door leads to.
struct DoorTeleportData
{
    TESObjectCELL* GetTeleportCell() const;  // callee at 0x1918a0
};

// The world that holds the loaded cells.
class TES
{
public:
    bool Function1a2200(TESObjectCELL* a_cell, bool a_flag) const;       // callee at 0x1a2200
    void SwapBufferedCell(TESObjectCELL* a_cell, std::uint32_t a_slot);  // callee at 0x1a2280
    void Function1a73c0(TESObjectCELL* a_cell);                          // callee at 0x1a73c0
    void Function1a6ec0(TESObjectCELL* a_cell);                          // callee at 0x1a6ec0
};
extern TES* g_tes32303b8;  // data at 0x32303b8

class ExteriorCellLoader
{
public:
    void Function2a2680(std::uint32_t a_formID);  // callee at 0x2a2680
};
extern ExteriorCellLoader* g_exteriorCellLoader;  // data at 0x31a57b8

// The cells met so far, how many of them the world has buffered and how many it may buffer.
struct TeleportCellCollection
{
    BSTArray<TESObjectCELL*, BSScrapArrayAllocator>& cells;  // 00
    std::uint32_t&                                   count;  // 08
    const std::uint32_t&                             limit;  // 10
};

// References that are doors to other cells.
class TeleportDoorList : public BSTArray<TESObjectREFR*, BSScrapArrayAllocator>
{
public:
    // Buffers the cell behind each door, each cell once and no more than the limit; asks the loader about the others.
    BSContainer::ForEachResult CollectCells(const TeleportCellCollection& a_collection);  // compared: 0x7651c0
};
