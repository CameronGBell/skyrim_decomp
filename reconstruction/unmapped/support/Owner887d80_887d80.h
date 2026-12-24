// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0x2495e0 (unmapped/support/Owner2495e0_2495e0): source copied, names replaced by placeholders; parts it does not use are left out.
// Owner887d80, Owner887d80::first, Owner887d80::second, Owner887d80::third, Owner887d80::fourth, CountedItem887d80, CountedItem887d80::Unk_00, CountedItem887d80::DeleteThis, CountedItem887d80::refs, SharedHandle887d80, SharedHandle887d80::ptr: GUESS(low) STANDIN; placeholder names, only what the code uses is declared
// count, held: GUESS(low) STANDIN; placeholder names
#pragma once

#include <intrin.h>

// guess: a shared object with a use count at offset 8; slot 1 deletes it.
class CountedItem887d80
{
public:
    virtual void Unk_00();      // 00
    virtual void DeleteThis();  // 01

    long refs;  // 08
};

// guess: holds one reference on a CountedItem887d80 and drops it when destroyed.
class SharedHandle887d80
{
public:
    // Drops the held reference when there is one; deletes the object when it was the last.
    ~SharedHandle887d80()
    {
        CountedItem887d80* held = ptr;
        if (held) {
            long count = _InterlockedDecrement(&held->refs);  // atomic count of owners
            if (count == 0) {
                held->DeleteThis();
            }
        }
    }

    CountedItem887d80* ptr;  // 00
};

// A partial view of the owner: only the four smart pointers are declared.
class Owner887d80
{
public:
    // Destroys the members in reverse order: the fourth, the third, the second, then the first.
    ~Owner887d80();  // compared: 0x887d80

    SharedHandle887d80 first;      // 00
    SharedHandle887d80 second;     // 08
    SharedHandle887d80 third;      // 10
    SharedHandle887d80 fourth;     // 18
};