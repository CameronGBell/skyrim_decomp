// Source exposure: binary-analysis (the pinned image listing).
// Code origin: adapted from the merged twin 0x1792af0 (unmapped/support/LocalizedText_1792af0) and written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// TableEntry_31db5d0, TableEntry_31cf0e0, TableEntry_332e480, g_table31db5d0, g_table31cf0e0, g_table332e480, g_unk33d4110, unk00: GUESS(low) STANDIN
// Adapted bodies: the compared bodies are adapted from the merged twin 0x1792af0 (unmapped/support/LocalizedText_1792af0).
#pragma once

#include <cstdint>

// One element of a global table; only its size is known.
struct TableEntry_31db5d0
{
    ~TableEntry_31db5d0();  // callee at 0x2a8ba0, declared only
    std::uint32_t unk00[0x5];  // 00
};
static_assert(sizeof(TableEntry_31db5d0) == 0x14, "TableEntry_31db5d0 size");
// The global table of these elements.
extern TableEntry_31db5d0 g_table31db5d0[0x2d5];

// One element of a global table; only its size is known.
struct TableEntry_31cf0e0
{
    ~TableEntry_31cf0e0();  // callee at 0x2a8bb0, declared only
    std::uint32_t unk00[0x2];  // 00
};
static_assert(sizeof(TableEntry_31cf0e0) == 0x8, "TableEntry_31cf0e0 size");
extern TableEntry_31cf0e0 g_table31cf0e0[0x189e];

// One element of a global table; only its size is known.
struct TableEntry_332e480
{
    ~TableEntry_332e480();  // callee at 0xff72a0, declared only
    std::uint32_t unk00[0x32];  // 00
};
static_assert(sizeof(TableEntry_332e480) == 0xc8, "TableEntry_332e480 size");
extern TableEntry_332e480 g_table332e480[0x20];
// A single object of the same class.
extern TableEntry_332e480 g_unk33d4110;
