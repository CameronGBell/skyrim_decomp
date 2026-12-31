// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; ContainerAllocator_126cb90 is from the merged std/ContainerAllocator_126cb90.h.
// SPDX-License-Identifier: CC0-1.0
// PtrHolder_12f9da0, Optional_12f9da0, Map_12f9da0, Owner_12f9da0, ptr, engaged, value, Reset, unk000, first, second, unk438, holder440, unk448, tree: GUESS(low); the type of the two optional values is a guess, only their size and that they need no work to end are known
// ContainerAllocator_126cb90: from std/ContainerAllocator_126cb90.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>
#include <functional>
#include <map>
#include <utility>

#include "../../std/ContainerAllocator_126cb90.h"

struct PtrHolder_12f9da0
{
    ~PtrHolder_12f9da0()
    {
        ptr = nullptr;
    }

    void* ptr;
};

// A value that may be missing: a flag and, behind it, the place of the value. Ending one that holds a value makes it empty;
// guess: its destructor calls the same Reset that empties it in use. Two of them stand one after the other, 0x10 bytes apart.
template <class T>
struct Optional_12f9da0
{
    ~Optional_12f9da0() { Reset(); }

    // Gives the value up, if there is one.
    void Reset()
    {
        if (engaged) {
            value.~T();
            engaged = false;
        }
    }

    bool engaged;  // 00
    T    value;    // 08
};
static_assert(sizeof(Optional_12f9da0<std::uint64_t>) == 0x10, "Optional_12f9da0 size");

using Map_12f9da0 = std::map<std::uint64_t, std::uint64_t, std::less<std::uint64_t>, ContainerAllocator_126cb90<std::pair<const std::uint64_t, std::uint64_t>>>;

class Owner_12f9da0
{
public:
    ~Owner_12f9da0();  // compared: 0x12f9da0

    std::uint64_t                   unk000[0x83];   // 0000
    Optional_12f9da0<std::uint64_t> first;          // 0418
    Optional_12f9da0<std::uint64_t> second;         // 0428
    std::uint64_t                   unk438;         // 0438
    PtrHolder_12f9da0               holder440;      // 0440
    std::uint64_t                   unk448[0x286];  // 0448
    Map_12f9da0                     tree;           // 1878
};
static_assert(offsetof(Owner_12f9da0, first) == 0x418, "Owner_12f9da0::first offset");
static_assert(offsetof(Owner_12f9da0, second) == 0x428, "Owner_12f9da0::second offset");
static_assert(offsetof(Owner_12f9da0, holder440) == 0x440, "Owner_12f9da0::holder440 offset");
static_assert(offsetof(Owner_12f9da0, tree) == 0x1878, "Owner_12f9da0::tree offset");
