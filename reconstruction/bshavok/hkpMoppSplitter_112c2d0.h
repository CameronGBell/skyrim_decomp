// Source exposure: binary-analysis (the pinned image listing and its run-time type information).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkpMoppSplitter: EXE_RTTI
// CodeStream, unk00, used, SplitNode, isBuilt, unk3D, position, BuildNode, Prepare, BuildLeft, BuildRight, stream, unk28, numNodes: GUESS(low); offsets and sizes are from the listing
// Bases left out: hkpMoppSplitter (hkpMoppNodeMgr)
#pragma once

#include <cstddef>
#include <cstdint>

struct CodeStream
{
    std::uint8_t unk00[0x14];  // 00
    std::int32_t used;         // 14
};
struct SplitNode
{
    std::uint8_t unk00[0x3C];  // 00
    bool         isBuilt;      // 3C
    std::uint8_t unk3D[0x23];  // 3D
    std::int32_t position;     // 60
};
class hkpMoppSplitter
{
public:
    std::int32_t BuildNode(SplitNode* a_node, void* a_unk2, void* a_unk3);
    void Prepare(SplitNode* a_node, void* a_unk2, void* a_unk3);   // callee at 0x112d510
    void BuildLeft(SplitNode* a_node, void* a_unk2, void* a_unk3);  // callee at 0x112e420
    void BuildRight(SplitNode* a_node, void* a_unk2);               // callee at 0x112e5f0
    std::uint8_t unk00[0x20];  // 00
    CodeStream*  stream;       // 20
    std::uint8_t unk28[0x18];  // 28
    std::int32_t numNodes;     // 40
};
