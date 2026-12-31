// Source exposure: mixed (the pinned image listing; through hkpCdBody_b3fce0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// CreatorEntry, name, creator, CreatorMap, FindKey, Insert, entries, numElems, hashMod, SetCreator, unk00, creators: GUESS(low); offsets and sizes are from the listing
// TypeParser: GUESS(low) STANDIN; only what these functions need is declared
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkpCdBody_b3fce0.h"

struct CreatorEntry
{
    const void*         name;     // 00
    hkReferencedObject* creator;  // 08
};
struct CreatorMap
{
    std::int32_t FindKey(const void* a_key) const;                                               // callee at 0xaa6700
    void         Insert(hkMemoryAllocator& a_allocator, const void* a_key, const void* a_value);  // callee at 0xaa6a60
    CreatorEntry* entries;   // 00
    std::int32_t  numElems;  // 08
    std::int32_t  hashMod;   // 0C
};
class TypeParser
{
public:
    void SetCreator(const void* a_name, hkReferencedObject* a_creator);
    std::uint8_t unk00[0x10];  // 00
    CreatorMap   creators;     // 10
};
