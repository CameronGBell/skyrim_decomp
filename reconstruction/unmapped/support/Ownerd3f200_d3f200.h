// Source exposure: mixed (the pinned image listing; thirdparty/scaleform/ASConstString_d36040.h names a string node, and bscore/MemoryContextImpl_d7d810.h, whose labels there cite CommonLibSSE-NG, names the heap).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0xd1c880 (unmapped/support/Ownerd1c880_d1c880): source copied, names replaced by placeholders.
// GASStringNode, GASStringNode::Release: from thirdparty/scaleform/ASConstString_d36040.h, labelled there (included by the .cpp)
// GMemoryHeap, GMemoryHeap::Free, g_globalHeap3275ae0: from bscore/MemoryContextImpl_d7d810.h, labelled there
// Ownerd3f200, Ownerd3f200::Cleard3f200, Ownerd3f200::table, StringTableEntryd3f200, StringTableEntryd3f200::next, StringTableEntryd3f200::key, StringTableEntryd3f200::unk10, StringTableHeaderd3f200, StringTableHeaderd3f200::entryCount, StringTableHeaderd3f200::sizeMask, StringTableHeaderd3f200::entries, kEmptyEntryd3f200: GUESS(low) STANDIN; only what the code uses is declared
#pragma once

#include <cstdint>

#include "../../bscore/MemoryContextImpl_d7d810.h"

// guess: marks an entry that holds no string.
constexpr std::int64_t kEmptyEntryd3f200 = -2;

struct GASStringNode;

// guess: one slot of a string-keyed table.
struct StringTableEntryd3f200
{
    std::int64_t next;  // 00
    GASStringNode* key;  // 08
    std::uint64_t unk10;  // 10
};

// guess: the table block that the owner points at; the slots follow the header.
struct StringTableHeaderd3f200
{
    std::uint64_t entryCount;  // 00
    std::uint64_t sizeMask;  // 08
    StringTableEntryd3f200 entries[1];  // 10; the table holds sizeMask + 1 entries, declared here with one
};

class Ownerd3f200
{
public:
    // guess: empties every slot that holds a string (giving the string back and marking the slot empty), then frees the table block and clears the pointer; does nothing when there is no table.
    void Cleard3f200();

    StringTableHeaderd3f200* table;  // 00
};
