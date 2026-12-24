// Source exposure: mixed (the pinned image listing; declarations from the included GuardedCallbacks.h).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0x13fc890 (unmapped/support/Owner13fc890_13fc890): source copied, names replaced by placeholders, and the values that differ set to this function's.
// Owner1416a80, Owner1416a80::Function1416a80, Owner1416a80::unk00, Owner1416a80::count, Owner1416a80::elements, Block1416a80, Block1416a80::data, Block1416a80::unk08, Block1416a80::unk10, Element1416a80, Element1416a80::first, Element1416a80::unk18, Element1416a80::second, Element1416a80::unk60: GUESS(low) STANDIN; the owner is not identified, only the count and the two blocks per element are reached
// CallbackGuard3356368, CallbackSlot3356370, GuardedCallbacks: from leaves/GuardedCallbacks.h, labelled there
// i: GUESS(low) STANDIN; placeholder names
#pragma once

#include <cstdint>

#include "../../leaves/GuardedCallbacks.h"

// Three words that hold a block; the destructor hands the block to the guarded callback when one is set.
class Block1416a80
{
public:
    // When there is a block, hands it to the guarded callback if one is set, then clears the three words.
    ~Block1416a80()
    {
        if (data != nullptr)
        {
            if (CallbackGuard3356368 != 0 && CallbackSlot3356370 != nullptr)
            {
                CallbackSlot3356370(data);
            }
            data = nullptr;
            unk08 = 0;
            unk10 = 0;
        }
    }

    void*         data;   // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
};

// One array element: two blocks with untouched words between and after them; its implicit destructor destroys the second block, then the first.
struct Element1416a80
{
    Block1416a80  first;      // 00
    std::uint64_t unk18[6];   // 18
    Block1416a80  second;     // 48
    std::uint64_t unk60[10];  // 60
};

static_assert(sizeof(Element1416a80) == 176, "element stride");

// A partial view of Owner1416a80: only the count and the inline elements are declared.
class Owner1416a80
{
public:
    // Destroys each of the first count elements in order: the second block is destroyed before the first.
    void Function1416a80();  // compared: 0x1416a80

    std::uint64_t  unk00[3];   // 00
    std::uint64_t  count;      // 18
    Element1416a80 elements[1];  // 20 (count entries follow inline)
};