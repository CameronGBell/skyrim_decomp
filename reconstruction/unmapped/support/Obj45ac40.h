// Source exposure: binary-analysis
// Code origin: original; pinned-image observations, inferred ownership
// SPDX-License-Identifier: CC0-1.0
// Obj45ac40, Entry45ac40, Source45ac40, V00, V01, V02, Query, unk00, source, data, size, unk10: GUESS(low)
// Begin, End, FirstResult: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

// The object an entry may point to; only its fourth slot is called.
class Source45ac40
{
public:
    virtual void  V00();
    virtual void  V01();
    virtual void  V02();
    virtual void* Query();  // 03
};

// One element of the array.
struct Entry45ac40
{
    std::uint64_t unk00;   // 00
    Source45ac40* source;  // 08
};
static_assert(sizeof(Entry45ac40) == 0x10, "Entry45ac40 size");

class Obj45ac40
{
public:
    // The first non-null answer among the entries, or null.
    void* FirstResult();  // compared: 0x45ac40

    // First entry, or null when there is none.
    Entry45ac40* Begin() { return size == 0 ? nullptr : data; }

    // One past the last entry, or null when there is none.
    Entry45ac40* End() { return size == 0 ? nullptr : data + size; }

    std::uint64_t unk00;  // 00
    Entry45ac40*  data;   // 08
    std::uint64_t unk10;  // 10
    std::uint32_t size;   // 18
};
static_assert(offsetof(Obj45ac40, size) == 0x18, "Obj45ac40::size offset");
