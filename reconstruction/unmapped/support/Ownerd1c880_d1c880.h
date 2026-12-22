// Source exposure: mixed (the pinned image listing; thirdparty/scaleform/ASConstString_d36040.h names a string node, and bscore/MemoryContextImpl_d7d810.h, whose labels there cite CommonLibSSE-NG, names the heap).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// GASStringNode, GASStringNode::Release: from thirdparty/scaleform/ASConstString_d36040.h, labelled there (included by the .cpp)
// GMemoryHeap, GMemoryHeap::Free, g_globalHeap3275ae0: from bscore/MemoryContextImpl_d7d810.h, labelled there
// Ownerd1c880, Ownerd1c880::Cleard1c880, Ownerd1c880::table, StringTableEntryd1c880, StringTableEntryd1c880::next, StringTableEntryd1c880::key, StringTableEntryd1c880::unk10, StringTableHeaderd1c880, StringTableHeaderd1c880::entryCount, StringTableHeaderd1c880::sizeMask, StringTableHeaderd1c880::entries, kEmptyEntryd1c880: GUESS(low) STANDIN; only what the code uses is declared
#pragma once

#include <cstdint>

#include "../../bscore/MemoryContextImpl_d7d810.h"

// guess: marks an entry that holds no string.
constexpr std::int64_t kEmptyEntryd1c880 = -2;

struct GASStringNode;

// guess: one slot of a string-keyed table.
struct StringTableEntryd1c880
{
    std::int64_t next;  // 00
    GASStringNode* key;  // 08
    std::uint64_t unk10;  // 10
};

// guess: the table block that the owner points at; the slots follow the header.
struct StringTableHeaderd1c880
{
    std::uint64_t entryCount;  // 00
    std::uint64_t sizeMask;  // 08
    StringTableEntryd1c880 entries[1];  // 10; the table holds sizeMask + 1 entries, declared here with one
};

class Ownerd1c880
{
public:
    // guess: empties every slot that holds a string (giving the string back and marking the slot empty), then frees the table block and clears the pointer; does nothing when there is no table.
    void Cleard1c880();

    StringTableHeaderd1c880* table;  // 00
};
