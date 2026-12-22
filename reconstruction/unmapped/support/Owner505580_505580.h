// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0x200b40 (unmapped/support/Owner200b40_200b40): source copied, names replaced by placeholders; parts it does not use are left out.
// Owner505580, Owner505580::unk00, Owner505580::held, Shared505580, Shared505580::refCount, Shared505580::unk0C, Shared505580::Unk_00, Shared505580::Release505580, Holder505580, Holder505580::Reset, Holder505580::object: GUESS(low); placeholder names; only what the code uses is declared
// Drop, old, remaining: GUESS(low) STANDIN; placeholder names
#pragma once

#include <cstdint>
#include <intrin.h>

// A shared object with a count after its table pointer; the last release calls slot 01.
class Shared505580
{
public:
    virtual void Unk_00();
    virtual void Release505580();

    // The count of references.
    long refCount;  // 08
    std::uint32_t unk0C;     // 0C

    // Drops one reference and releases the object when it was the last.
    void Drop()
    {
        // drops the shared count atomically
        long remaining = _InterlockedDecrement(&refCount);
        if (remaining == 0) {
            Release505580();
        }
    }
};

// Holds one reference to a shared object.
class Holder505580
{
public:
    // Drops the reference when one is held.
    ~Holder505580()
    {
        if (object) {
            object->Drop();
        }
    }

    // Clears the held reference and then drops it.
    void Reset()
    {
        Shared505580* old = object;
        if (old) {
            object = nullptr;
            old->Drop();
        }
    }

    Shared505580* object;
};

// Placeholder class that holds a shared object at offset 08; only what the code uses is declared.
class Owner505580
{
public:
    // Resets the held reference, then the member's own destructor runs.
    ~Owner505580();

    std::uint64_t unk00;  // 00
    Holder505580 held;    // 08
};
