// Source exposure: mixed (the pinned image listing and the community and project declarations in the included headers).
// Code origin: removal reconstructed from the pinned image, recycling adapted from thirdparty/scaleform/ASStringManager_d0a390.cpp, node hash follows HashTypes_d0ad50.h.
// SPDX-License-Identifier: CC0-1.0
// ScriptStrings_d0a680, ScriptNode_d0a680, StringPage_d0a680, TextChunk_d0a680, NodeHash_d0a680: GUESS(low) STANDIN; string manager, nodes, page owner and small text pool as in thirdparty/scaleform/GASStringNode_d0aa20.h and ASStringManager_d0a390.cpp
// Release, ReleaseNode, Entry, lower, Recycle, GetOwner, kPageSize, kConstant, kSmallLimit, data, lowercase, nextFree, refCount, hashFlags, size, next, owner, nodes, freeNodes, freeChunks, unk00, unk18, unk28: GUESS(low); shared string references and ownership inferred from the release paths
// a_node, index, previous, entry, home, successor, chunk, kStringStat, page: GUESS(low)
// GHashSetUncached, GMemory, AutoHashAllocator, UPInt, SPInt, kEndOfChain: from the included merged headers
#pragma once

#include "../../thirdparty/scaleform/GHashSetBase.h"

class ScriptStrings_d0a680;

struct StringPage_d0a680
{
    ScriptStrings_d0a680* owner;  // 00
};

struct TextChunk_d0a680
{
    TextChunk_d0a680* next;  // 00
};

struct ScriptNode_d0a680
{
    static constexpr unsigned kConstant = 0x40000000;
    static constexpr std::uintptr_t kPageSize = 2048;

    // The aligned page starts with its owning manager.
    ScriptStrings_d0a680* GetOwner() const
    {
        const auto page = reinterpret_cast<std::uintptr_t>(this) & ~(kPageSize - 1);
        return reinterpret_cast<const StringPage_d0a680*>(page)->owner;
    }

    void Release();
    void ReleaseNode();

    const char* data;         // 00
    union {
        ScriptNode_d0a680* lowercase;  // 08 while in use
        ScriptNode_d0a680* nextFree;   // 08 while free
    };
    std::uint32_t refCount;  // 10
    std::uint32_t hashFlags; // 14
    std::uint32_t size;      // 18
};

struct NodeHash_d0a680
{
    // The table masks the flags off when it picks a bucket.
    UPInt operator()(const ScriptNode_d0a680* a_node) const { return a_node->hashFlags; }
};

class ScriptStrings_d0a680
{
public:
    static constexpr unsigned kSmallLimit = 16;
    static constexpr unsigned kStringStat = 0x143;

    using Entry = GHashsetEntry<ScriptNode_d0a680*, NodeHash_d0a680>;
    void Recycle(ScriptNode_d0a680* a_node);

    std::uint8_t unk00[0x10];  // 00
    GHashSetUncached<ScriptNode_d0a680*, NodeHash_d0a680, AutoHashAllocator<kStringStat>> nodes;  // 10
    GMemoryHeap* unk18;           // 18
    ScriptNode_d0a680* freeNodes; // 20
    StringPage_d0a680* unk28;     // 28
    TextChunk_d0a680* freeChunks; // 30
};
