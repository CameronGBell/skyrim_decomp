// Source exposure: mixed (the 2013 linker map; CrashLogger PDB names; the pinned image listing; community declarations through the included header).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// FffTriFileDataS_15a4f50, GetDMVertexCount, FffTriDiffMorphS: SYMBOLS(tesv-2013-map) STANDIN; partial views
// GetDiffMorph: SYMBOLS(tesv-2013-map) CRASHLOGGER_PDB(59818@2026.10.24)
// CompactingStoreAccessor_ce4800: SYMBOLS(tesv-2013-map) STANDIN; CompactingStore::Accessor in the map
// CompactingStoreAccessor_ce4800::store, data, FffTriFileDataS_15a4f50::diffMorphList: GUESS(low)
// FffTriDiffMorphS::scale, vertexCount, runCount, destVertexCount: GUESS(medium); from the map's names for the functions that return them
// FffTriDiffMorphS::unk00, a_accessor, a_index: GUESS(low)
// DiffMorphList_15a4f50: SYMBOLS(tesv-2013-map) STANDIN; CSArray<FffTriDiffMorphS> in the map, Access included
// BSTArray: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared in the included header
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSTArray.h"

// guess: holds a block of the compacting store in place while it is read. The merged Accessor has only the constructor that takes a store.
class CompactingStoreAccessor_ce4800
{
public:
    CompactingStoreAccessor_ce4800();   // callee at 0xce4800, declared only
    ~CompactingStoreAccessor_ce4800();  // callee at 0xce48c0, declared only

    void* store;  // 00
    void* data;   // 08
};
static_assert(sizeof(CompactingStoreAccessor_ce4800) == 0x10, "CompactingStoreAccessor_ce4800 size");

// guess: one difference morph of a head part.
struct FffTriDiffMorphS
{
    std::uint8_t unk00[0x28];       // 00
    float scale;                    // 28
    std::uint32_t vertexCount;      // 2C
    std::uint32_t runCount;         // 30
    std::uint32_t destVertexCount;  // 34
};
static_assert(offsetof(FffTriDiffMorphS, vertexCount) == 0x2C, "vertexCount offset");
static_assert(offsetof(FffTriDiffMorphS, runCount) == 0x30, "runCount offset");
static_assert(offsetof(FffTriDiffMorphS, destVertexCount) == 0x34, "destVertexCount offset");
static_assert(sizeof(FffTriDiffMorphS) == 0x38, "FffTriDiffMorphS size");

// The difference morphs of a file.
class DiffMorphList_15a4f50 : public BSTArray<FffTriDiffMorphS>
{
public:
    // Returns the first morph, or null when there are none. The accessor is not used.
    const FffTriDiffMorphS* Access(CompactingStoreAccessor_ce4800&) const
    {
        return size != 0 ? static_cast<const FffTriDiffMorphS*>(data) : nullptr;
    }
};

// guess: the morph data of a head part. The merged FffTriFileDataS declares only the number of difference morphs.
struct FffTriFileDataS_15a4f50
{
    std::uint32_t GetDMVertexCount(std::uint32_t a_index) const;  // compared: 0x15a4f50

    // Returns the place of the morph with that number; null stands for a list without morphs only when the number is 0.
    const FffTriDiffMorphS* GetDiffMorph(CompactingStoreAccessor_ce4800& a_accessor, std::uint32_t a_index) const
    {
        return diffMorphList.Access(a_accessor) + a_index;
    }

    DiffMorphList_15a4f50 diffMorphList;  // 00
};
