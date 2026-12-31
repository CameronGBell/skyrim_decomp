// Source exposure: mixed (the pinned image listing and its run-time type information; through hkbAssetLoader_b2c290.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// BSSynchronizedClipGenerator: EXE_RTTI STANDIN; only what these functions need is declared
// IndexMap, BoneNames: GUESS(low) STANDIN; only what these functions need is declared
// hkString, strLen, strCmp, strNcmp, Insert, elements, numElements, hashMod, names, g_defaultPrefix, g_rootName, MapBones, unk10, prefix, unk60, boneMap: GUESS(low); offsets and sizes are from the listing
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkbAssetLoader_b2c290.h"

namespace hkString
{
    std::int32_t strLen(const char* a_text);                                                // callee at 0xaa5a90
    int          strCmp(const char* a_first, const char* a_second);                         // callee at 0xaa58f0
    int          strNcmp(const char* a_first, const char* a_second, std::int32_t a_count);  // callee at 0xaa5920
}

// A map from bone index to bone index.
class IndexMap
{
public:
    // The allocator returns null when it fails, so new must test the result.
    static void* operator new(std::size_t a_size) throw() { return hkMemoryRouter::AllocateBlock(a_size); }
    IndexMap() : elements(nullptr), numElements(0), hashMod(-1) {}
    void Insert(hkMemoryAllocator& a_allocator, std::uint64_t a_key, std::uint64_t a_value);  // callee at 0xaa6a60

    void*        elements;     // 00
    std::int32_t numElements;  // 08
    std::int32_t hashMod;      // 0C
};

// The names of the bones, by bone index.
class BoneNames : public hkReferencedObject
{
public:
    hkArray<hkStringPtr> names;  // 10
};

extern const char* const g_defaultPrefix;  // data at 0x20c59e8
extern const char*       g_rootName;       // data at 0x20c59f0

class BSSynchronizedClipGenerator : public hkReferencedObject
{
public:
    void MapBones(const BoneNames* a_bones);

    std::uint8_t unk10[0x48];  // 10
    const char*  prefix;       // 58
    std::uint8_t unk60[0xC0];  // 60
    IndexMap*    boneMap;      // 120
};
