// Source exposure: binary-analysis.
// Code origin: original reconstruction from pinned-image observations.
// SPDX-License-Identifier: CC0-1.0
// NiStream, BSLeafAnimNode, BSTreeNode: STANDIN CRASHLOGGER_PDB(59818@2026.10.24)
// NiObject: from gamebryo/nimain/NiObject.h, labelled there
// NiObject::RegisterStreamables, BSTreeNode::RegisterStreamables: CRASHLOGGER_PDB(59818@2026.10.24)
// BSLeafAnimNode::RegisterStreamables, BSLeafAnimNode::unk00, BSTreeNode::unk170, BSTreeNode::array1Data, BSTreeNode::unk190, BSTreeNode::array1Size, BSTreeNode::unk19C, BSTreeNode::array2Data, BSTreeNode::unk1A8, BSTreeNode::array2Size: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include "NiObject.h"

class BSLeafAnimNode
{
public:
    bool RegisterStreamables(NiStream& a_stream);

    std::uint8_t unk00[0x170];
};
static_assert(sizeof(BSLeafAnimNode) == 0x170, "BSLeafAnimNode size");

class BSTreeNode : public BSLeafAnimNode
{
public:
    bool RegisterStreamables(NiStream& a_stream);

    std::uint8_t unk170[0x18];
    NiObject** array1Data;
    std::uint64_t unk190;
    std::uint32_t array1Size;
    std::uint32_t unk19C;
    NiObject** array2Data;
    std::uint64_t unk1A8;
    std::uint32_t array2Size;
};
static_assert(offsetof(BSTreeNode, array1Data) == 0x188, "array1Data offset");
static_assert(offsetof(BSTreeNode, array1Size) == 0x198, "array1Size offset");
static_assert(offsetof(BSTreeNode, array2Data) == 0x1A0, "array2Data offset");
static_assert(offsetof(BSTreeNode, array2Size) == 0x1B0, "array2Size offset");
