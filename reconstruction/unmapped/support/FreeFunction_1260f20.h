// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function1260f20, Settings1260f20, Entry1260f20, Text1260f20, c_str, text, kind, name, unk00, unk10, g_settings31e0138, g_entries20d4e40, g_fallback20d4e30: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

// A text that may be missing.
struct Text1260f20
{
    const char* c_str() const
    {
        // literal: OBSERVED; empty string
        return text ? text : "";
    }

    const char* text;  // 00
};

// One row of the table.
struct Entry1260f20
{
    std::uint32_t kind;   // 00
    Text1260f20   name;   // 08
    std::uint64_t unk10;  // 10
};
static_assert(sizeof(Entry1260f20) == 0x18, "Entry1260f20 size");

struct Settings1260f20
{
    std::uint8_t  unk00[0x10];  // 00
    std::uint32_t kind;         // 10
};
static_assert(offsetof(Settings1260f20, kind) == 0x10, "Settings1260f20::kind offset");

extern Settings1260f20* g_settings31e0138;    // data at 0x31e0138
extern Entry1260f20     g_entries20d4e40[6];  // data at 0x20d4e40
extern const char*      g_fallback20d4e30;    // data at 0x20d4e30

const char* Function1260f20();  // compared: 0x1260f20
