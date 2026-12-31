// Source exposure: mixed (community declarations and local binary analysis).
// Code origin: original reconstruction from local analysis; no adapted bodies.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Explosion: STANDIN GUESS(low); assigned owner models only the array storage at entry
// hkMemoryAllocator, BlockAlloc, BlockFree, BufAlloc, BufFree: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// arrayData, arraySize, capacityAndFlags, AllocatorStorage7e9b40, allocatorVftable, gArrayAllocatorStorage7e9b40: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class hkMemoryAllocator
{
public:
    virtual ~hkMemoryAllocator();
    virtual void* BlockAlloc(std::int32_t size);
    virtual void BlockFree(void* data, std::int32_t size);
    virtual void* BufAlloc(std::int32_t& size);
    virtual void BufFree(void* data, std::int32_t size);
};

struct AllocatorStorage7e9b40 : hkMemoryAllocator
{
};
extern AllocatorStorage7e9b40 gArrayAllocatorStorage7e9b40;  // external: 0x20bce08

class Explosion
{
public:
    ~Explosion() noexcept;  // compared: 0x7e9b40

    void* arrayData;               // 00
    std::int32_t arraySize;        // 08
    std::int32_t capacityAndFlags; // 0C
};
static_assert(offsetof(Explosion, arraySize) == 8, "array size offset");
static_assert(offsetof(Explosion, capacityAndFlags) == 12, "capacity offset");