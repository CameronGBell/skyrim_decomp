// Source exposure: binary-analysis (names and declarations from the pinned image listing).
// Code origin: written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Entry32_bf5550, EntryArr_bf5550, EntryPush_bf5550: GUESS(low); Havok 32-byte aligned array push with bounds update
#pragma once

#include <cstdint>
#include <xmmintrin.h>

extern std::uint8_t g_alloc_bf5550[];
void GrowArr_bf5550(void* alloc, void* arr, std::int32_t elemSize);

struct alignas(16) Entry32_bf5550
{
    __m128 lo;      // 00
    union
    {
        struct
        {
            void* ptr;           // 10
            float weight;        // 18
            std::uint32_t unk1c; // 1c
        };
        __m128 hi;  // 10
    };
};

struct Bounds_bf5550
{
    void Update(const Entry32_bf5550* entry);
    std::uint8_t unk00;  // 00
};

struct EntryPush_bf5550
{
    void ComputeKey(void* arg, Entry32_bf5550* out);
    std::int32_t Add(void* arg, void* ptr, float weight);

    Entry32_bf5550* data;    // 00
    std::int32_t size;       // 08
    std::uint32_t capacity;  // 0c
    Bounds_bf5550 bounds;    // 10
};
