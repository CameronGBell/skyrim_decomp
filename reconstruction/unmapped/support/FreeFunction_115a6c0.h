// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function115a6c0, Entry_115a6c0, Table_115a6c0, g_enter17c8258, g_leave17c8250: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

extern void (*g_enter17c8258)(void* a_lock);
extern void (*g_leave17c8250)(void* a_lock);

struct Entry_115a6c0
{
    std::uintptr_t value00;    // 00
    std::uint8_t unk08[0x10];  // 08
};
static_assert(sizeof(Entry_115a6c0) == 0x18, "Entry_115a6c0 size");

struct Table_115a6c0
{
    std::uint8_t unk00[0x18];  // 00
    Entry_115a6c0* entries18;  // 18
    std::uint8_t unk20[0x08];  // 20
    void* lock28;              // 28
};
static_assert(offsetof(Table_115a6c0, entries18) == 0x18, "Table_115a6c0::entries18 offset");
static_assert(offsetof(Table_115a6c0, lock28) == 0x28, "Table_115a6c0::lock28 offset");

std::uintptr_t Function115a6c0(Table_115a6c0* a_table, std::int32_t a_index);  // compared: 0x115a6c0
