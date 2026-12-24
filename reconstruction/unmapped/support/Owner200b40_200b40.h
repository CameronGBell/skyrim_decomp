// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction written from the pinned image listing
// Owner200b40, Owner200b40::~Owner200b40, Owner200b40::unk00, Owner200b40::unk08, Owner200b40::held, Shared200b40, Shared200b40::refCount, Shared200b40::unk0C, Shared200b40::Unk_00, Shared200b40::Release200b40, Holder200b40, Holder200b40::Reset, Holder200b40::~Holder200b40, Holder200b40::object: GUESS(low); placeholder names; only what the code uses is declared
// Drop, old, remaining: GUESS(low) STANDIN; placeholder names
#pragma once

#include <cstdint>
#include <intrin.h>

// A shared object with a count after its table pointer; the last release calls slot 01.
class Shared200b40
{
public:
    virtual void Unk_00();
    virtual void Release200b40();

    // The count of references.
    long refCount;  // 08
    std::uint32_t unk0C;     // 0C

    // Drops one reference and releases the object when it was the last.
    void Drop()
    {
        // drops the shared count atomically
        long remaining = _InterlockedDecrement(&refCount);
        if (remaining == 0) {
            Release200b40();
        }
    }
};

// Holds one reference to a shared object.
class Holder200b40
{
public:
    // Drops the reference when one is held.
    ~Holder200b40()
    {
        if (object) {
            object->Drop();
        }
    }

    // Clears the held reference and then drops it.
    void Reset()
    {
        Shared200b40* old = object;
        if (old) {
            object = nullptr;
            old->Drop();
        }
    }

    Shared200b40* object;
};

// Placeholder class that holds a shared object at offset 10; only what the code uses is declared.
class Owner200b40
{
public:
    // Resets the held reference, then the member's own destructor runs.
    ~Owner200b40();

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    Holder200b40 held;    // 10
};
