// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Owner2495e0, Owner2495e0::~Owner2495e0, Owner2495e0::first, Owner2495e0::second, Owner2495e0::third, Owner2495e0::unk18, Owner2495e0::fourth, CountedItem2495e0, CountedItem2495e0::Unk_00, CountedItem2495e0::DeleteThis, CountedItem2495e0::refs, SharedHandle2495e0, SharedHandle2495e0::ptr: GUESS(low) STANDIN; placeholder names, only what the code uses is declared
// count, held: GUESS(low) STANDIN; placeholder names
#pragma once

#include <cstdint>
#include <intrin.h>

// guess: a shared object with a use count at offset 8; slot 1 deletes it.
class CountedItem2495e0
{
public:
    virtual void Unk_00();      // 00
    virtual void DeleteThis();  // 01

    long refs;  // 08
};

// guess: holds one reference on a CountedItem2495e0 and drops it when destroyed.
class SharedHandle2495e0
{
public:
    // Drops the held reference when there is one; deletes the object when it was the last.
    ~SharedHandle2495e0()
    {
        CountedItem2495e0* held = ptr;
        if (held) {
            long count = _InterlockedDecrement(&held->refs);  // atomic count of owners
            if (count == 0) {
                held->DeleteThis();
            }
        }
    }

    CountedItem2495e0* ptr;  // 00
};

// A partial view of the owner: only the four smart pointers are declared.
class Owner2495e0
{
public:
    // Destroys the members in reverse order: the fourth, the third, the second, then the first.
    ~Owner2495e0();  // compared: 0x2495e0

    SharedHandle2495e0 first;      // 00
    SharedHandle2495e0 second;     // 08
    SharedHandle2495e0 third;      // 10
    std::uint64_t unk18[5];    // 18
    SharedHandle2495e0 fourth;     // 40
};