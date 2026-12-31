// Source exposure: mixed (the pinned image listing; through hkpCdBody_b3fce0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Unk05, Unk06, Unk07, Unk08, GetAllocatedSize, HeapSize: GUESS(low); offsets and sizes are from the listing
// HeapAllocator: GUESS(low) STANDIN; only what these functions need is declared
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkpCdBody_b3fce0.h"

class HeapAllocator : public hkMemoryAllocator
{
public:
    virtual void         Unk05();
    virtual void         Unk06();
    virtual void         Unk07();
    virtual void         Unk08();
    virtual std::int32_t GetAllocatedSize(const void* a_block, std::int32_t a_numBytes);
};

// The size that the heap really spent on a block.
inline std::int32_t HeapSize(const void* a_block, std::int32_t a_numBytes)
{
    return static_cast<HeapAllocator*>(GetMemoryRouter().heap)->GetAllocatedSize(a_block, a_numBytes);
}
