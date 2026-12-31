// Source exposure: mixed (community declarations and the contributor-owned pack; CrashLogger PDB names; the executable's run-time type information; the public Fallout 4 sibling decompilation; through MemoryManager.h, sibling symbol-file names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BaseFormComponent: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BGSPerkRankArray, BGSPerkRankArray::sub_14018ABA0, BGSPerkRankArray::~BGSPerkRankArray, BGSPerkRankArray::InitializeDataComponent, BGSPerkRankArray::ClearDataComponent, BGSPerkRankArray::CopyComponent: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI
// MemoryManager, MemoryManager::Instance, MemoryManager::Allocate: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN
// BGSPerkRankArray::sub_14018ABA0: CRASHLOGGER_PDB(59818@2026.10.24)
// RankEntry, unk00, rank, entries, count, a_count: GUESS(low); the entry stride and the two member offsets are read from the listing, the entry fields from the stores the loop makes
// BGSPerkRankArray::Load: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// TESFile, a_file: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include <cstddef>
#include <cstdint>
#include "declarations/BaseFormComponent.h"
#include "../../bscore/MemoryManager.h"

// One element of the array: a pointer and a byte the loop sets to one.
struct RankEntry
{
    RankEntry() : unk00(nullptr), rank(1) {}

    // The array allocation goes through the memory manager, as the listing's allocator calls show.
    static void* operator new[](std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }

    void*        unk00;     // 00
    std::uint8_t rank;      // 08
    std::uint8_t pad09[7];  // 09
};
static_assert(sizeof(RankEntry) == 0x10, "entry stride");

class TESFile;

class BGSPerkRankArray : public BaseFormComponent
{
public:
    ~BGSPerkRankArray() override;  // 00
    void InitializeDataComponent() override;  // 01
    void ClearDataComponent() override;  // 02
    void CopyComponent(BaseFormComponent* a_rhs) override;  // 03
    void FreePerks(bool a_unk);
    void sub_14018ABA0(std::uint32_t a_count);  // compared: 0x1db500
    // Makes room for the ranks a data file lists and reads them.
    void Load(TESFile* a_file);                 // compared: 0x1db1d0

    RankEntry*    entries;  // 08
    std::uint32_t count;    // 10
    std::uint32_t pad14;    // 14
};
static_assert(sizeof(BGSPerkRankArray) == 0x18, "BGSPerkRankArray size");
static_assert(offsetof(BGSPerkRankArray, entries) == 0x08, "entries offset");
static_assert(offsetof(BGSPerkRankArray, count) == 0x10, "count offset");
