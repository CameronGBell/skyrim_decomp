// Source exposure: mixed (the pinned image listing; through hkpCdBody_b3fce0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// SetMemory, CopyBytes, AllocateBuffer, FreeBuffer, AllocateBytes, FreeBytes, Grow, WriteTwo, Write, unk00, capacity, used, data: GUESS(low); offsets and sizes are from the listing
// hkpMoppCodeWriter: GUESS(low) STANDIN; only what these functions need is declared
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkpCdBody_b3fce0.h"

void SetMemory(void* a_to, std::int32_t a_value, std::int32_t a_numBytes);        // callee at 0xaa5f90
void CopyBytes(void* a_to, const void* a_from, std::int32_t a_numBytes);          // callee at 0xaa5f70
void* AllocateBuffer(void* a_allocator, std::int32_t a_numBytes);                   // callee at 0xaa3a10
void  FreeBuffer(void* a_allocator, void* a_buffer);                                // callee at 0xaa3a70
// Takes a block from the heap.
inline void* AllocateBytes(std::int32_t a_numBytes)
{
    return AllocateBuffer(GetMemoryRouter().heap, a_numBytes);
}
// Gives a block back.
inline void FreeBytes(void* a_buffer)
{
    FreeBuffer(GetMemoryRouter().heap, a_buffer);
}
class hkpMoppCodeWriter
{
public:
    void Grow();
    void WriteTwo(std::int32_t a_first, std::int32_t a_second);
    // Writes one byte in front of the code.
    void Write(std::int32_t a_value)
    {
        *(data + capacity - used - 1) = static_cast<std::uint8_t>(a_value);
        used++;
        if (used >= capacity) {
            Grow();
        }
    }
    std::uint8_t  unk00[0x10];  // 00
    std::int32_t  capacity;     // 10
    std::int32_t  used;         // 14
    std::uint8_t* data;         // 18
};
