// Source exposure: mixed (the pinned image listing; through hkpCdBody_b3fce0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// NamedCount, name, count, CountMap, Insert, CollectNames, FindName: GUESS(low); offsets and sizes are from the listing
// hkTrackerReport: GUESS(low) STANDIN; only what these functions need is declared
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkpCdBody_b3fce0.h"

struct NamedCount
{
    const void*  name;   // 00
    std::int32_t count;  // 08
};
struct CountMap
{
    void Insert(hkMemoryAllocator& a_allocator, const void* a_key, std::int64_t a_value);  // callee at 0xaa6a60
};
class hkTrackerReport
{
public:
    void        CollectNames(const NamedCount* a_names, std::int32_t a_count, CountMap& a_out) const;
    const void* FindName(const void* a_name) const;  // callee at 0xac1a70
};
