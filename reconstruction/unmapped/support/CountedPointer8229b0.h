// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the same assignment as RefPtr8ce8f0
// SPDX-License-Identifier: CC0-1.0
// CountedObject8229b0, CountedPointer8229b0, _refCount, ptr, unk08, unk84: GUESS(low) STANDIN; the object is not identified, only its count and its virtual destructor are used
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

// An object that is shared by count; the last holder deletes it.
class CountedObject8229b0
{
public:
    virtual ~CountedObject8229b0();  // 00

    void IncRefCount() { _InterlockedIncrement(&_refCount); }  // the count is shared between threads

    void DecRefCount()
    {
        if (_InterlockedDecrement(&_refCount) == 0) {  // the count is shared between threads
            delete this;
        }
    }

    std::uint64_t unk08[0xF];  // 08
    long          _refCount;   // 80
    std::uint32_t unk84;       // 84
};
static_assert(offsetof(CountedObject8229b0, _refCount) == 0x80, "CountedObject8229b0::_refCount offset");

// Holds one reference.
class CountedPointer8229b0
{
public:
    CountedPointer8229b0& operator=(CountedObject8229b0* a_value);  // compared: 0x8229b0

    CountedObject8229b0* ptr;  // 00
};
