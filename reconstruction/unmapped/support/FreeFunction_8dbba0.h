// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Point_8dbba0, g_zeroPoint_8dbba0, Entry_8dbba0, LoadBuffer_8dbba0: GUESS(low)
// Array_8dbba0, ConstructRange_8dd9a0, LoadEntry_2a10c0, Function8dbba0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Point_8dbba0
{
    float x;  // 00
    float y;  // 04
    float z;  // 08
};

extern const Point_8dbba0 g_zeroPoint_8dbba0;  // data at 0x331c458

struct Entry_8dbba0
{
    Point_8dbba0  pos00;   // 00
    std::uint32_t unk0C;   // 0C
    void*         link10;  // 10
    std::uint32_t val18;   // 18
    std::uint32_t unk1C;   // 1C
};
static_assert(sizeof(Entry_8dbba0) == 0x20, "Entry_8dbba0 size");
static_assert(offsetof(Entry_8dbba0, link10) == 0x10, "Entry_8dbba0::link10 offset");
static_assert(offsetof(Entry_8dbba0, val18) == 0x18, "Entry_8dbba0::val18 offset");

struct LoadBuffer_8dbba0
{
    std::uint32_t ReadCount_637e10();                                                    // callee at 0x637e10
    void          LoadDataEndian_637e70(void* a_out, std::uint32_t a_bytes, std::uint32_t a_stride);  // callee at 0x637e70
};

struct Array_8dbba0;
void ConstructRange_8dd9a0(Array_8dbba0* a_array, std::uint32_t a_start, std::uint32_t a_count);  // callee at 0x8dd9a0

struct Array_8dbba0
{
    bool Allocate_ce0cd0(std::uint32_t a_cap, std::uint32_t a_elemSize);  // callee at 0xce0cd0
    bool Reallocate_ce0d50(std::uint32_t a_newCap, std::uint32_t a_oldSize, std::uint32_t a_arg3, std::uint32_t a_arg4, std::uint32_t a_elemSize);  // callee at 0xce0d50

    // Default-initializes a_count entries starting at a_start.
    void ConstructItems(std::uint32_t a_start, std::uint32_t a_count)
    {
        Entry_8dbba0* dst = data00 + a_start;
        for (std::uint32_t i = 0; i < a_count; ++i, ++dst) {
            dst->pos00.x = g_zeroPoint_8dbba0.x;
            dst->pos00.y = g_zeroPoint_8dbba0.y;
            dst->pos00.z = g_zeroPoint_8dbba0.z;
            dst->link10 = nullptr;
        }
    }

    // Destroys elements in [a_start, a_start + a_count); Entry_8dbba0 is trivially destructible.
    void DestroyItems(std::uint32_t a_start, std::uint32_t a_count)
    {
        (void)a_start;
        (void)a_count;
    }

    // Resizes the entry array and default-initializes any newly appended elements.
    bool Resize(std::uint32_t a_count)
    {
        bool ok = false;
        if (a_count == 0) {
            DestroyItems(0, size10);
            ok = true;
        } else if (a_count == size10) {
            ok = true;
        } else if (a_count > cap08) {
            if (cap08 == 0) {
                ok = Allocate_ce0cd0(a_count, sizeof(Entry_8dbba0));
            } else {
                ok = Reallocate_ce0d50(a_count, size10, 0, 0, sizeof(Entry_8dbba0));
            }
            if (ok) {
                ConstructRange_8dd9a0(this, size10, a_count - size10);
            }
        } else if (a_count < size10) {
            DestroyItems(a_count, size10 - a_count);
            ok = true;
        } else {
            ConstructItems(size10, a_count - size10);
            ok = true;
        }
        if (ok) {
            size10 = a_count;
        }
        return ok;
    }

    Entry_8dbba0* data00;  // 00
    std::uint32_t cap08;   // 08
    std::uint32_t unk0C;   // 0C
    std::uint32_t size10;  // 10
};
static_assert(offsetof(Array_8dbba0, cap08) == 0x08, "Array_8dbba0::cap08 offset");
static_assert(offsetof(Array_8dbba0, size10) == 0x10, "Array_8dbba0::size10 offset");

void LoadEntry_2a10c0(Entry_8dbba0* a_entry, LoadBuffer_8dbba0* a_buf);  // callee at 0x2a10c0

void Function8dbba0(Array_8dbba0* a_array, LoadBuffer_8dbba0* a_buf);  // compared: 0x8dbba0
