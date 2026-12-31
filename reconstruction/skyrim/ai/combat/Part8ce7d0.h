// Source exposure: mixed (the pinned image listing; through bscore/BSTArray.h, community headers).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Part8ce7d0, Part8ce7d0::unk00, Part8ce7d0::object08, Part8ce7d0::array10, Part8ce7d0::unk28, Part8ce7d0::target38, Part8ce7d0::unk40: GUESS(low); the merged header CombatPathT_8cd3e0.h uses the class name for the member at 40 of a combat path
// Object8ce7d0, Object8ce7d0::unk08, Object8ce7d0::refCount, Object8ce7d0::unk84, Target8ce7d0, Target8ce7d0::unk00, Target8ce7d0::refCount, Target8ce7d0::unk74: GUESS(low) STANDIN
// Holder8ce7d0, Holder8ce7d0::ptr: GUESS(low) STANDIN; the engine's smart pointer over an object that carries its own count
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "bscore/BSTArray.h"

// A shared object with its count behind the other members.
class Object8ce7d0
{
public:
    virtual ~Object8ce7d0();  // 00

    std::uint8_t unk08[0x78];  // 08
    // volatile: changed only through the interlocked intrinsics
    volatile long refCount;    // 80
    std::uint32_t unk84;       // 84
};
static_assert(offsetof(Object8ce7d0, refCount) == 0x80, "Object8ce7d0::refCount offset");

// A shared object without a virtual destructor.
class Target8ce7d0
{
public:
    ~Target8ce7d0();  // callee at 0x1202c70

    std::uint8_t unk00[0x70];  // 00
    // volatile: changed only through the interlocked intrinsics
    volatile long refCount;    // 70
    std::uint32_t unk74;       // 74
};
static_assert(offsetof(Target8ce7d0, refCount) == 0x70, "Target8ce7d0::refCount offset");
static_assert(sizeof(Target8ce7d0) == 0x78, "the size its deletion passes on");

// Holds one reference to a shared object; the last holder deletes it.
template <class T>
class Holder8ce7d0
{
public:
    ~Holder8ce7d0()
    {
        T* const held = ptr;
        // the count is shared across threads
        if (held && _InterlockedDecrement(&held->refCount) == 0) {
            delete held;
        }
    }

    T* ptr;  // 00
};

class Part8ce7d0
{
public:
    ~Part8ce7d0();  // compared: 0x8ce7d0

    std::uint64_t              unk00;        // 00
    Holder8ce7d0<Object8ce7d0> object08;     // 08
    BSTArray<void*>            array10;      // 10
    std::uint8_t               unk28[0x10];  // 28
    Holder8ce7d0<Target8ce7d0> target38;     // 38
    std::uint8_t               unk40[0x18];  // 40
};
static_assert(offsetof(Part8ce7d0, array10) == 0x10, "Part8ce7d0::array10 offset");
static_assert(offsetof(Part8ce7d0, target38) == 0x38, "Part8ce7d0::target38 offset");
static_assert(sizeof(Part8ce7d0) == 0x58, "the room between this member and the end of the combat path");
