// Source exposure: mixed (community headers; sibling game-code names and body through the shared header bscore/BSTArray_3aa130.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the record layout and its names follow reconstruction/skyrim_shared/forms/TESFile_1cb6a0.h. The array append declarations are those of bscore/BSTArray_3aa130.h, which credits its own sibling source.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESFile, TESFile::interiorCellOffsetData, TESObjectCELL: CRASHLOGGER_PDB(59818@2026.10.24)
// TESFile::IsESM: CRASHLOGGER_PDB(59818@2026.10.24)
// TESObjectCELL::formID: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESFile::Function1cb700, TESFile::SetInteriorOffsetForCell, InteriorCellOffsetEntry, InteriorCellOffsetEntry::formID, unk00, unk04, offset, unk000, a_cell, a_value, a_fileOffset, data, count, found, i, entry: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSTArray_3aa130.h"

// The part of a cell that this unit reads.
class TESObjectCELL
{
public:
    std::uint8_t  unk00[0x14];  // 00
    std::uint32_t formID;       // 14
};

// One per-cell record of a plugin file.
struct InteriorCellOffsetEntry
{
    std::uint32_t formID;  // 00
    std::uint32_t unk04;   // 04
    std::uint32_t offset;  // 08
};

// Partial plugin file: the per-cell record array and the master flag test.
class TESFile
{
public:
    bool IsESM() const;  // callee at 0x1ce3e0
    void Function1cb700(const TESObjectCELL* a_cell, std::uint32_t a_value);
    void SetInteriorOffsetForCell(const TESObjectCELL* a_cell, std::uint32_t a_fileOffset);

    std::uint8_t                                                unk000[0x4C0];           // 000
    BSTArray<InteriorCellOffsetEntry, BSTArrayHeapAllocator>*   interiorCellOffsetData;  // 4C0
};
static_assert(offsetof(TESFile, interiorCellOffsetData) == 0x4C0, "record array offset");
