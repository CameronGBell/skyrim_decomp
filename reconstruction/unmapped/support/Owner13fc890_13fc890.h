// Source exposure: mixed (the pinned image listing; declarations from the included GuardedCallbacks.h).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Owner13fc890, Owner13fc890::Function13fc890, Owner13fc890::unk00, Owner13fc890::count, Owner13fc890::elements, Block13fc890, Block13fc890::~Block13fc890, Block13fc890::data, Block13fc890::unk08, Block13fc890::unk10, Element13fc890, Element13fc890::first, Element13fc890::unk18, Element13fc890::second, Element13fc890::unk68: GUESS(low) STANDIN; the owner is not identified, only the count and the two blocks per element are reached
// CallbackGuard3356368, CallbackSlot3356370, GuardedCallbacks: from leaves/GuardedCallbacks.h, labelled there
// i: GUESS(low) STANDIN; placeholder names
#pragma once

#include <cstdint>

#include "../../leaves/GuardedCallbacks.h"

// Three words that hold a block; the destructor hands the block to the guarded callback when one is set.
class Block13fc890
{
public:
    // When there is a block, hands it to the guarded callback if one is set, then clears the three words.
    ~Block13fc890()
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
struct Element13fc890
{
    Block13fc890  first;      // 00
    std::uint64_t unk18[7];   // 18
    Block13fc890  second;     // 50
    std::uint64_t unk68[11];  // 68
};

static_assert(sizeof(Element13fc890) == 192, "element stride");

// A partial view of Owner13fc890: only the count and the inline elements are declared.
class Owner13fc890
{
public:
    // Destroys each of the first count elements in order: the second block is destroyed before the first.
    void Function13fc890();  // compared: 0x13fc890

    std::uint64_t  unk00[3];   // 00
    std::uint64_t  count;      // 18
    Element13fc890 elements[1];  // 20 (count entries follow inline)
};