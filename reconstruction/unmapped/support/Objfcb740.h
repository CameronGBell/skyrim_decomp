// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objfcb740, Objfcb740::Functionfcb740, Countedfcb740, Pointerfcb740, unk00, unk28, refCount, IncRefCount, DecRefCount, DeleteThis, object, a_source: GUESS(low) STANDIN
// The owner is not identified: the only callers found are in an unnamed function at 0xfcb560, and no table refers to it.
// The counted type keeps its count at 0x08 and is released through its second virtual slot.
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

// A reference-counted object that is released through a virtual once the count reaches zero.
class Countedfcb740
{
public:
    virtual ~Countedfcb740();   // 00
    virtual void DeleteThis();  // 01

    // Takes one reference.
    inline void IncRefCount()
    {
        // the count is shared between threads, so it changes only through an atomic intrinsic
        _InterlockedIncrement(&refCount);
    }

    // Drops one reference and releases the object when it was the last.
    inline void DecRefCount()
    {
        // the count is shared between threads, so it changes only through an atomic intrinsic
        if (_InterlockedDecrement(&refCount) == 0) {
            DeleteThis();
        }
    }

    // volatile: the interlocked intrinsic takes a pointer to a volatile long
    volatile long refCount;  // 08
};

// Owning pointer to a counted object.
struct Pointerfcb740
{
    // Shares the source's object, then drops the one held before.
    inline Pointerfcb740& operator=(const Pointerfcb740& a_source)
    {
        Countedfcb740* previous = object;
        Countedfcb740* incoming = a_source.object;
        if (previous != incoming) {
            if (incoming) {
                incoming->IncRefCount();
            }
            object = incoming;
            if (previous) {
                previous->DecRefCount();
            }
        }
        return *this;
    }

    Countedfcb740* object;  // 00
};

// Partial view of the class that owns the function.
class Objfcb740
{
public:
    void Functionfcb740(const Pointerfcb740& a_source);  // compared: 0xfcb740

    std::uint8_t unk00[0x28];  // 00
    Pointerfcb740 unk28;       // 28
};
static_assert(offsetof(Objfcb740, unk28) == 0x28, "Objfcb740::unk28 offset");
