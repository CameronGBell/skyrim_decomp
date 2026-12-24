// Source exposure: mixed (the pinned image listing; Array1450310 and g_allocator3356368 from included headers, labelled there; names from the included unmapped/support/Element1450310.h, labelled there; names from the included unmapped/support/Allocator3356368.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0x13b9120 (unmapped/support/Owner13b9120_13b9120): source copied, names replaced by placeholders.
// Array1450310, Element1450310: from unmapped/support/Element1450310.h, labelled there
// Allocator3356368, g_allocator3356368, acquire, release: from unmapped/support/Allocator3356368.h, labelled there
// Owner13b9230, ReleaseBlock13b9230, unk18, unk60, unkA8, items0, items48, items90, items130, Function13b9230: GUESS(low) STANDIN; an object with four buffers, only the buffers are declared
// a_block, a_object: GUESS(low) STANDIN; placeholder names
#pragma once

#include <cstdint>

#include "Allocator3356368.h"
#include "Element1450310.h"

// guess: an object that owns four buffers; its destructor frees each of them in turn, the last declared first.
class Owner13b9230
{
public:
    // guess: destroys this object and gives its memory back to the global allocator pair; does nothing for a null pointer.
    static void Function13b9230(Owner13b9230* a_object);  // compared: 0x13b9230

    Array1450310 items0;         // 00
    std::uint64_t unk18[6];      // 18
    Array1450310 items48;        // 48
    std::uint64_t unk60[6];      // 60
    Array1450310 items90;        // 90
    std::uint64_t unkA8[17];     // A8
    Array1450310 items130;       // 130
};

// guess: gives a block back to the global allocator pair when both of its functions are set.
inline void ReleaseBlock13b9230(void* a_block)
{
    if (g_allocator3356368.acquire && g_allocator3356368.release) {
        g_allocator3356368.release(a_block);
    }
}
