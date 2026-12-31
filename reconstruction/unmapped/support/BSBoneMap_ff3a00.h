// Source exposure: mixed (CrashLogger PDB names; community headers, through the merged NiExtraData_ef9aa0.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the base class comes from the merged gamebryo/nimain/NiExtraData_ef9aa0.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSBoneMap, BSBoneMap::BSBoneMap: CRASHLOGGER_PDB(59818@2026.10.24)
// NiAVObject: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BoneTableff3a00, BoneCollectorff3a00, CollectBonesff3ea0, table, bones, unk00, capacity, freeCount, lastFree, sentinel, unk20, entries, a_root, a_object, a_collector, collector: GUESS(low)
// kBoneMapName332e3e0, g_boneTableSentinel20cf08c: GUESS(low); the merged BSBoneMap_ff36e0.h has the same two globals under other names
// The merged BSBoneMap headers are not included: their classes have no constructor that takes an object, and no table with a destructor.
#pragma once

#include "../../gamebryo/nimain/NiExtraData_ef9aa0.h"

#include <cstddef>
#include <cstdint>

class NiAVObject;

extern const BSFixedString kBoneMapName332e3e0;            // data at 0x332e3e0
extern const std::uint32_t g_boneTableSentinel20cf08c;  // data at 0x20cf08c

// A hash table from bone names to numbers; it starts empty.
struct BoneTableff3a00
{
    BoneTableff3a00() :
        capacity(0), freeCount(0), lastFree(0), sentinel(&g_boneTableSentinel20cf08c), entries(nullptr)
    {
    }

    ~BoneTableff3a00();  // callee at 0xf00810

    std::uint64_t        unk00;      // 00
    std::uint32_t        unk08;      // 08
    std::uint32_t        capacity;   // 0C
    std::uint32_t        freeCount;  // 10
    std::uint32_t        lastFree;   // 14
    const std::uint32_t* sentinel;   // 18
    std::uint64_t        unk20;      // 20
    void*                entries;    // 28
};
static_assert(sizeof(BoneTableff3a00) == 0x30, "BoneTableff3a00 size");

// Files the bones it is shown in a table.
struct BoneCollectorff3a00
{
    BoneTableff3a00* table;  // 00
};

// Shows an object and everything below it to the collector.
void CollectBonesff3ea0(NiAVObject* a_object, BoneCollectorff3a00* a_collector);  // callee at 0xff3ea0

// The bones of a skeleton by name.
class BSBoneMap : public NiExtraData
{
public:
    explicit BSBoneMap(NiAVObject* a_root);  // compared: 0xff3a00
    ~BSBoneMap() override;

    BoneTableff3a00 bones;  // 18
};
static_assert(sizeof(BSBoneMap) == 0x48, "BSBoneMap size");
