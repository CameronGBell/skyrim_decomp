// Source exposure: mixed (the pinned image listing; through hkpCdBody_b3fce0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// SampleEntry, unk00, FreeArrayBuffer, SampleBuffer, _data, _size, _capacityAndFlags, AnimationSampler, Sample, SampleInto: GUESS(low); offsets and sizes are from the listing
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkpCdBody_b3fce0.h"

struct SampleEntry
{
    std::uint8_t unk00[0x10];  // 00
};
// Gives the block of an array back.
template <class T>
inline void FreeArrayBuffer(hkMemoryAllocator& a_allocator, T* a_buffer, std::int32_t a_numElements)
{
    a_allocator.BufFree(a_buffer, a_numElements * static_cast<std::int32_t>(sizeof(T)));
}

struct SampleBuffer
{
    // Starts empty.
    SampleBuffer() :
        _data(nullptr),
        _size(0),
        _capacityAndFlags(static_cast<std::int32_t>(0x80000000))
    {}
    // Gives the elements back.
    ~SampleBuffer()
    {
        _size = 0;
        if (_capacityAndFlags >= 0) {
            FreeArrayBuffer(g_containerHeapAllocator, _data, _capacityAndFlags & 0x3FFFFFFF);
        }
    }
    SampleEntry* _data;              // 00
    std::int32_t _size;              // 08
    std::int32_t _capacityAndFlags;  // 0C
};
class AnimationSampler
{
public:
    void* Sample(SampleBuffer* a_buffer);
    void* SampleInto(SampleBuffer& a_buffer);  // callee at 0x10c4be0
};
