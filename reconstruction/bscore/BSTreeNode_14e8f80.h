// Source exposure: mixed (CrashLogger PDB names; community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; declarations written for this unit
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSLeafAnimNode, BSTreeNode: STANDIN CRASHLOGGER_PDB(59818@2026.10.24)
// BSLeafAnimNode::SaveBinary, BSTreeNode::SaveBinary: CRASHLOGGER_PDB(59818@2026.10.24)
// NiObjectArray, NiObjectArray::GetAt, SaveCount, SaveLinkIDs, data, size, unk fields: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "gamebryo/nimain/NiStreamValue.h"

// A counted array of object pointers.
struct NiObjectArray
{
    NiObject**    data;   // 00
    std::uint64_t unk08;  // 08
    std::uint32_t size;   // 10
    std::uint32_t unk14;  // 14

    // Returns the object at a_index.
    inline NiObject* GetAt(std::uint32_t a_index) const
    {
        return data[a_index];
    }
};
static_assert(sizeof(NiObjectArray) == 0x18, "NiObjectArray size");

class BSLeafAnimNode
{
public:
    void SaveBinary(NiStream& a_stream);

    std::uint8_t unk00[0x170];  // 000
};
static_assert(sizeof(BSLeafAnimNode) == 0x170, "BSLeafAnimNode size");

class BSTreeNode : public BSLeafAnimNode
{
public:
    void SaveBinary(NiStream& a_stream);  // compared: 0x14e8f80

    std::uint8_t  unk170[0x18];  // 170
    NiObjectArray unk188;        // 188
    NiObjectArray unk1A0;        // 1A0
};
static_assert(offsetof(BSTreeNode, unk188) == 0x188, "BSTreeNode::unk188 offset");
static_assert(offsetof(BSTreeNode, unk1A0) == 0x1A0, "BSTreeNode::unk1A0 offset");
