// Source exposure: mixed (the image's run-time type information; CrashLogger PDB names; community headers, through merged headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the form follows the merged 0xff36e0 (reconstruction/unmapped/support/BSBoneMap_ff36e0.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSDecalPlacementVectorExtraData, NiIntegerExtraData: EXE_RTTI
// CreateClone: CRASHLOGGER_PDB(59818@2026.10.24)
// NiCloningProcess, value: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// DecalVectorBlock, numBlocks, blocks, list, head, tail, count: GUESS(low); as in the merged BSDecalPlacementVectorExtraData_1000e60.h
// DecalList10008d0, CopyMembers10009b0, kMaxBlocks, a_cloning, a_dest, clone, i: GUESS(low)
// The merged BSDecalPlacementVectorExtraData_1000e60.h is not included: its base class has no constructor.
#pragma once

#include "../../bscore/MemoryManager.h"
#include "../../gamebryo/nimain/NiExtraData_ef9a70.h"

#include <cstddef>
#include <cstdint>

class NiCloningProcess;
struct DecalVectorBlock;

class NiIntegerExtraData : public NiExtraData
{
public:
    NiIntegerExtraData() : value(0) {}

    std::uint32_t value;  // 18
};
static_assert(sizeof(NiIntegerExtraData) == 0x20, "NiIntegerExtraData size");

// A linked list; it starts empty.
struct DecalList10008d0
{
    DecalList10008d0()
    {
        count = 0;
        head = nullptr;
        tail = nullptr;
    }

    void*         head;   // 00
    void*         tail;   // 08
    std::uint32_t count;  // 10
};
static_assert(sizeof(DecalList10008d0) == 0x18, "DecalList10008d0 size");

// The places on an object where a decal can go.
class BSDecalPlacementVectorExtraData : public NiIntegerExtraData
{
public:
    static constexpr std::uint32_t kMaxBlocks = 8;

    static void* operator new(std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }

    BSDecalPlacementVectorExtraData() : numBlocks(0)
    {
        for (std::uint32_t i = 0; i < kMaxBlocks; ++i) {
            blocks[i] = nullptr;
        }
    }

    virtual NiObject* CreateClone(NiCloningProcess& a_cloning);  // compared: 0x10008d0

    void CopyMembers10009b0(BSDecalPlacementVectorExtraData* a_dest, NiCloningProcess& a_cloning);  // callee at 0x10009b0

    std::uint16_t     numBlocks;           // 20
    DecalVectorBlock* blocks[kMaxBlocks];  // 28
    DecalList10008d0  list;                // 68
};
static_assert(offsetof(BSDecalPlacementVectorExtraData, blocks) == 0x28, "BSDecalPlacementVectorExtraData::blocks offset");
static_assert(sizeof(BSDecalPlacementVectorExtraData) == 0x80, "BSDecalPlacementVectorExtraData size");
