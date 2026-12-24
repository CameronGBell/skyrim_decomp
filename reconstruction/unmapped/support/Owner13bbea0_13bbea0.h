// Source exposure: mixed (the pinned image listing; names from the included unmapped/support/Element1264e70.h, labelled there; names from the included unmapped/support/Allocator3356368.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0x13bbd80 (unmapped/support/Owner13bbd80_13bbd80): source copied, names replaced by placeholders.
// Array1264e70, Element1264e70: from unmapped/support/Element1264e70.h, labelled there
// g_allocator3356368, acquire, release: from unmapped/support/Allocator3356368.h (included by Element1264e70.h), labelled there
// Owner13bbea0, Part13bbea0, first, second, third, fourth, tail, unk18, unk60, unka8, unk108, Destroy13bbea0, ReleaseBlock13bbea0: GUESS(low) STANDIN; owner and part types are unknown, only what the code uses is declared
// a_block, a_object: GUESS(low) STANDIN; placeholder names
#pragma once

#include <cstddef>
#include <cstdint>

#include "Element1264e70.h"

// guess: the last member of the owner; only its destructor is used, and it is not reconstructed here (0x13bc3d0).
class Part13bbea0
{
public:
    // Not reconstructed here (0x13bc3d0); guess: tears the part down.
    ~Part13bbea0();
};

// guess: an object that owns four buffers and a part; placeholder owner.
class Owner13bbea0
{
public:
    // Destroys the object and gives its memory back, unless there is none.
    static void Destroy13bbea0(Owner13bbea0* a_object);  // compared: 0x13bbea0

    // Gives a block back to the allocator pair when the pair can free it.
    static void ReleaseBlock13bbea0(void* a_block)
    {
        if (g_allocator3356368.acquire && g_allocator3356368.release) {
            g_allocator3356368.release(a_block);
        }
    }

    Array1264e70  first;          // 000
    std::uint64_t unk18[6];       // 018
    Array1264e70  second;         // 048
    std::uint64_t unk60[6];       // 060
    Array1264e70  third;          // 090
    std::uint64_t unka8[9];       // 0a8
    Array1264e70  fourth;         // 0f0
    std::uint64_t unk108[13];     // 108
    Part13bbea0   tail;           // 170
};
static_assert(offsetof(Owner13bbea0, second) == 0x48, "second offset");
static_assert(offsetof(Owner13bbea0, third) == 0x90, "third offset");
static_assert(offsetof(Owner13bbea0, fourth) == 0xf0, "fourth offset");
static_assert(offsetof(Owner13bbea0, tail) == 0x170, "tail offset");
