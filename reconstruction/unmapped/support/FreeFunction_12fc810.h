// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Settings_12fc810, Context_12fc810, g_context_12fc810, Function12fc810, Init_12fc810, data, settings, unk00: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct Settings_12fc810
{
    Settings_12fc810() :
        data{}
    {
        Init_12fc810();
    }

    ~Settings_12fc810();  // external: 0x17b8780

    void Init_12fc810();  // external: 0x12f8ee0

    std::uint8_t data[0x1890];  // 0000
};
static_assert(sizeof(Settings_12fc810) == 0x1890, "Settings_12fc810 size");

struct Context_12fc810
{
    std::uint8_t     unk00[0x1C0];  // 0000
    Settings_12fc810 settings;      // 01C0
};
static_assert(offsetof(Context_12fc810, settings) == 0x1C0, "Context_12fc810::settings offset");

extern Context_12fc810* g_context_12fc810;

// Returns the active context's settings block, or a lazily initialized static default block if null.
Settings_12fc810* Function12fc810();  // compared: 0x12fc810
