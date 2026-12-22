// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0x8ce750 (unmapped/support/Owner8ce750_8ce750): source copied, names replaced by placeholders.
// Owner8ce790, Owner8ce790::shared00, Owner8ce790::part08, Shared8ce790, Shared8ce790::refCount08, SharedRef8ce790, SharedRef8ce790::target, Part8ce790, Part8ce790::unk00: GUESS(low) STANDIN; only what the code uses is declared
// held: GUESS(low) STANDIN; placeholder names
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

// Object with a virtual destructor and a count of its holders at offset 8.
class Shared8ce790
{
public:
    virtual ~Shared8ce790();

    std::int32_t refCount08;  // 08
};

// Holder that gives up its share when it goes away; the last one deletes the object.
class SharedRef8ce790
{
public:
    // Drops one share of the held object and deletes it when none is left.
    ~SharedRef8ce790()
    {
        Shared8ce790* held = target;
        if (held) {
            // volatile: the interlocked intrinsics take a volatile long pointer
            if (_InterlockedDecrement(reinterpret_cast<volatile long*>(&held->refCount08)) == 0) {
                delete held;
            }
        }
    }

    Shared8ce790* target;  // 00
};

// Member whose destructor is declared only; it is not reconstructed here.
class Part8ce790
{
public:
    ~Part8ce790();

    std::uint64_t unk00;  // 00
};

class Owner8ce790
{
public:
    // Destroys the part, then gives up the shared object.
    ~Owner8ce790();

    SharedRef8ce790 shared00;  // 00
    Part8ce790 part08;         // 08
};
static_assert(offsetof(Owner8ce790, part08) == 0x8, "part08 offset mismatch");
