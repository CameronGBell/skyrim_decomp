// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0x200b40 (unmapped/support/Owner200b40_200b40): source copied, names replaced by placeholders; parts it does not use are left out.
// Owner10ab780, Owner10ab780::unk00, Owner10ab780::held, Shared10ab780, Shared10ab780::refCount, Shared10ab780::unk0C, Shared10ab780::Unk_00, Shared10ab780::Release10ab780, Holder10ab780, Holder10ab780::Reset, Holder10ab780::object: GUESS(low); placeholder names; only what the code uses is declared
// Drop, old, remaining: GUESS(low) STANDIN; placeholder names
#pragma once

#include <cstdint>
#include <intrin.h>

// A shared object with a count after its table pointer; the last release calls slot 01.
class Shared10ab780
{
public:
    virtual void Unk_00();
    virtual void Release10ab780();

    // The count of references.
    long refCount;  // 08
    std::uint32_t unk0C;     // 0C

    // Drops one reference and releases the object when it was the last.
    void Drop()
    {
        // drops the shared count atomically
        long remaining = _InterlockedDecrement(&refCount);
        if (remaining == 0) {
            Release10ab780();
        }
    }
};

// Holds one reference to a shared object.
class Holder10ab780
{
public:
    // Drops the reference when one is held.
    ~Holder10ab780()
    {
        if (object) {
            object->Drop();
        }
    }

    // Clears the held reference and then drops it.
    void Reset()
    {
        Shared10ab780* old = object;
        if (old) {
            object = nullptr;
            old->Drop();
        }
    }

    Shared10ab780* object;
};

// Placeholder class that holds a shared object at offset 08; only what the code uses is declared.
class Owner10ab780
{
public:
    // Resets the held reference, then the member's own destructor runs.
    ~Owner10ab780();

    std::uint64_t unk00;  // 00
    Holder10ab780 held;    // 08
};
