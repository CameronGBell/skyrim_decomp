// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction written from the pinned image listing.
// Owner8ce750, Owner8ce750::~Owner8ce750, Owner8ce750::shared00, Owner8ce750::part08, Shared8ce750, Shared8ce750::refCount08, SharedRef8ce750, SharedRef8ce750::~SharedRef8ce750, SharedRef8ce750::target, Part8ce750, Part8ce750::~Part8ce750, Part8ce750::unk00: GUESS(low) STANDIN; only what the code uses is declared
// held: GUESS(low) STANDIN; placeholder names
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

// Object with a virtual destructor and a count of its holders at offset 8.
class Shared8ce750
{
public:
    virtual ~Shared8ce750();

    std::int32_t refCount08;  // 08
};

// Holder that gives up its share when it goes away; the last one deletes the object.
class SharedRef8ce750
{
public:
    // Drops one share of the held object and deletes it when none is left.
    ~SharedRef8ce750()
    {
        Shared8ce750* held = target;
        if (held) {
            // volatile: the interlocked intrinsics take a volatile long pointer
            if (_InterlockedDecrement(reinterpret_cast<volatile long*>(&held->refCount08)) == 0) {
                delete held;
            }
        }
    }

    Shared8ce750* target;  // 00
};

// Member whose destructor is declared only; it is not reconstructed here.
class Part8ce750
{
public:
    ~Part8ce750();

    std::uint64_t unk00;  // 00
};

class Owner8ce750
{
public:
    // Destroys the part, then gives up the shared object.
    ~Owner8ce750();

    SharedRef8ce750 shared00;  // 00
    Part8ce750 part08;         // 08
};
static_assert(offsetof(Owner8ce750, part08) == 0x8, "part08 offset mismatch");
