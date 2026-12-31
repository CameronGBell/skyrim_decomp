// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the search follows the merged 0xf00a70 (reconstruction/gamebryo/nimain/NiDefaultAVObjectPalette_f00a70.cpp).
// SPDX-License-Identifier: CC0-1.0
// BSStream_fd2a70: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); BSStream there
// ResolveLink, a_linkId: GUESS(low); as in the merged bscore/BSReference_1000110.h, whose BSStream declares this function but no fields
// NiObject: EXE_RTTI
// LinkTablefd2a70: STANDIN GUESS(low)
// LinkEntryfd2a70, object, linkId, next, unk00, capacity, unk10, sentinel, unk20, entries, unk000, links, HashLinkIdce2240, a_hash, a_seed, result, hash, entry, found: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class NiObject;

struct LinkEntryfd2a70
{
    NiObject*        object;  // 00
    std::uint64_t    linkId;  // 08
    LinkEntryfd2a70* next;    // 10; null while the entry is free
};
static_assert(sizeof(LinkEntryfd2a70) == 0x18, "LinkEntryfd2a70 size");

// A hash table from the numbers stored in a file to the objects they stand for.
struct LinkTablefd2a70
{
    std::uint8_t     unk00[0xC];  // 00
    std::uint32_t    capacity;    // 0C
    std::uint64_t    unk10;       // 10
    LinkEntryfd2a70* sentinel;    // 18
    std::uint64_t    unk20;       // 20
    LinkEntryfd2a70* entries;     // 28
};
static_assert(offsetof(LinkTablefd2a70, sentinel) == 0x18, "LinkTablefd2a70::sentinel offset");
static_assert(offsetof(LinkTablefd2a70, entries) == 0x28, "LinkTablefd2a70::entries offset");

// Hashes the eight bytes of a number into the out word.
void HashLinkIdce2240(std::uint32_t* a_hash, std::uint64_t a_linkId, std::uint32_t a_seed);  // callee at 0xce2240

class BSStream_fd2a70
{
public:
    NiObject* ResolveLink(std::uint64_t a_linkId);  // compared: 0xfd2a70

    std::uint8_t     unk000[0x620];  // 000
    LinkTablefd2a70* links;          // 620
};
static_assert(offsetof(BSStream_fd2a70, links) == 0x620, "BSStream_fd2a70::links offset");
