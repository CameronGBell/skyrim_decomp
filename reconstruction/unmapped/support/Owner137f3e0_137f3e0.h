// Source exposure: mixed (the pinned image listing; declarations from the included GuardedCallbacks.h).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0x137f320 (unmapped/support/Owner137f320_137f320): source copied, names replaced by placeholders.
// Owner137f3e0, Owner137f3e0::Function137f3e0, Owner137f3e0::ReleaseMemory, Owner137f3e0::first, Owner137f3e0::unk880, Owner137f3e0::second, Base137f3e0, Base137f3e0::unk00, Block137f3e0, Block137f3e0::data, Block137f3e0::unk08, Block137f3e0::unk10: GUESS(low) STANDIN; the owner is not identified, only the base destructor, two blocks and the release are reached
// CallbackGuard3356368, CallbackSlot3356370, GuardedCallbacks: from leaves/GuardedCallbacks.h, labelled there
// a_memory, a_object: GUESS(low) STANDIN; placeholder names
#pragma once

#include <cstdint>

#include "../../leaves/GuardedCallbacks.h"

// A partial view of the base: only what the code uses is declared.
class Base137f3e0
{
public:
    ~Base137f3e0();  // external: 0x137fbd0, not reconstructed here

    std::uint64_t unk00[269];  // 00
};

// Three words that hold a block; the destructor hands the block to the guarded callback.
class Block137f3e0
{
public:
    // When there is a block, hands it to the guarded callback if one is set, then clears the three words.
    ~Block137f3e0()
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

// A partial view of the owner: only the two blocks are declared.
class Owner137f3e0 : public Base137f3e0
{
public:
    // Releases the memory by handing it to the guarded callback when one is set.
    static void ReleaseMemory(void* a_memory)
    {
        if (CallbackGuard3356368 != 0 && CallbackSlot3356370 != nullptr)
        {
            CallbackSlot3356370(a_memory);
        }
    }

    // When the object exists, destroys it (the second block, then the first, then the base) and releases its memory.
    static void Function137f3e0(Owner137f3e0* a_object);  // compared: 0x137f3e0

    Block137f3e0  first;        // 868
    std::uint64_t unk880[12];   // 880
    Block137f3e0  second;       // 8E0
};

static_assert(sizeof(Base137f3e0) == 0x868, "base size");