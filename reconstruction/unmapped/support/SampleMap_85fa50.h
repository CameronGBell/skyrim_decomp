// Source exposure: mixed (the pinned image listing; through the included headers, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SampleMap_85fa50, Function85fa50, SampleSource85fa50, SourceList85fa50, SourcePoint85fa50, SampleQuery85fa50, Sample85fa50, a_key, a_query, a_x, a_y, a_z, a_radius, x, y, z, GetId, id, weight, object, items, table, lock, out, unk00, unk08, unk0C, unk10, unk14, radius, one, zero: GUESS(low) STANDIN
// BSTArray, BSTArrayHeapAllocator, BSTArrayAllocatorFunctor, BSTArrayBase: from bscore/BSTArray_ce0a20.h, labelled there; CombatScatterTable853270: from skyrim/ai/combat/CombatScatterTable853270.h; BSReadWriteLock, BSReadLockGuard: from bscore/BSReadWriteLock.h
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSReadWriteLock.h"
#include "bscore/BSTArray_ce0a20.h"
#include "skyrim/ai/combat/CombatScatterTable853270.h"

// What the map knows about one point; only the members this function reads are named.
struct SourcePoint85fa50
{
    std::uint32_t GetId() const { return id; }

    std::uint8_t  unk00[0x10];  // 00
    std::uint32_t id;           // 10
    std::uint8_t  unk14[0x14];  // 14
    float         x;            // 28
    float         y;            // 2C
    float         z;            // 30
};
static_assert(offsetof(SourcePoint85fa50, id) == 0x10, "SourcePoint85fa50::id offset");
static_assert(offsetof(SourcePoint85fa50, z) == 0x30, "SourcePoint85fa50::z offset");

// One weighted point of a list.
struct SampleSource85fa50
{
    std::uint32_t      unk00;     // 00
    float              weight;    // 04
    std::uint8_t       unk08[8];  // 08
    SourcePoint85fa50* object;    // 10
};
static_assert(sizeof(SampleSource85fa50) == 0x18, "SampleSource85fa50 size");

struct SourceList85fa50
{
    std::uint64_t                                       unk00;  // 00
    BSTArray<SampleSource85fa50, BSTArrayHeapAllocator> items;  // 08
};
static_assert(offsetof(SourceList85fa50, items) == 0x08, "SourceList85fa50::items offset");

// A point with a radius, as it is handed back to the caller.
struct Sample85fa50
{
    Sample85fa50(float a_x, float a_y, float a_z, float a_radius) :
        x(a_x), y(a_y), z(a_z), unk0C(0), unk10(0), unk14(0), radius(a_radius), one(1.0f), zero(0.0f)
    {}

    float         x;       // 00
    float         y;       // 04
    float         z;       // 08
    std::uint32_t unk0C;   // 0C
    std::uint32_t unk10;   // 10
    std::uint32_t unk14;   // 14
    float         radius;  // 18
    float         one;     // 1C
    float         zero;    // 20
};
static_assert(sizeof(Sample85fa50) == 0x24, "Sample85fa50 size");

// What the caller asks for: the id to leave out, an offset, and where the answers go.
struct SampleQuery85fa50
{
    std::uint32_t                                  id;   // 00
    float                                          x;    // 04
    float                                          y;    // 08
    float                                          z;    // 0C
    BSTArray<Sample85fa50, BSTArrayHeapAllocator>* out;  // 10
};
static_assert(offsetof(SampleQuery85fa50, out) == 0x10, "SampleQuery85fa50::out offset");

class SampleMap_85fa50
{
public:
    // Under a read lock: walks the list stored under a key and appends, for every point whose id differs from the
    // query's, the point moved by the query's offset and a radius from its distance and weight.
    void Function85fa50(std::uint32_t a_key, SampleQuery85fa50* a_query);

    CombatScatterTable853270<SourceList85fa50*> table;  // 00
    BSReadWriteLock                             lock;   // 30
};
static_assert(offsetof(SampleMap_85fa50, lock) == 0x30, "SampleMap_85fa50::lock offset");
