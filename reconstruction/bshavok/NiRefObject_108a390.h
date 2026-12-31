// Source exposure: mixed (the pinned image listing and its run-time type information; CommonLibSSE-NG declarations; locations in FNV, FO3 and FO4, reported by the origin check and not opened).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiRefObject: EXE_RTTI STANDIN; only what these functions need is declared
// NiRefObject::DeleteThis, NiRefObject::IncRefCount, NiRefObject::DecRefCount: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// AtomicCount, Increment, Decrement, value, refCount: GUESS(low); offsets and sizes are from the listing
// Sibling source: momusdigital/fnv_decomp@2b07cb3e include/NiRefObject_inline.h:32 resembles NiRefObject::DecRefCount (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bssystem/archive.cpp:7827 resembles NiRefObject::DecRefCount (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1403e0000_3_f4.cpp:328 resembles NiRefObject::DecRefCount (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>

// A number that several threads may change at the same time.
struct AtomicCount
{
    // One more; the result is the new count.
    long Increment()
    {
        const long result = _InterlockedIncrement(&value);  // other threads may count at the same time
        return result;
    }
    // One less; the result is the new count.
    long Decrement()
    {
        const long result = _InterlockedDecrement(&value);  // other threads may count at the same time
        return result;
    }

    volatile long value;  // 0  // volatile: the interlocked intrinsics take a volatile pointer
};

// Counts its owners; the last one to leave destroys it.
class NiRefObject
{
public:
    virtual ~NiRefObject();
    virtual void DeleteThis();

    void IncRefCount() { refCount.Increment(); }
    // Gives one count back; the last one deletes the object.
    void DecRefCount()
    {
        if (refCount.Decrement() == 0) {
            DeleteThis();
        }
    }

    AtomicCount refCount;  // 08
};
