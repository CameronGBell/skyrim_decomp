// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function110340, StringSlot110340, Source110340, g_emptyString110340, SetString110340: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct StringSlot110340
{
    std::uint64_t data;  // +0x00
    std::uint32_t meta;  // +0x08
};
static_assert(offsetof(StringSlot110340, meta) == 0x08, "StringSlot110340::meta offset mismatch");

struct Source110340
{
    std::uint8_t unk00[0x60];  // +0x00
    const char* text60;        // +0x60
};
static_assert(offsetof(Source110340, text60) == 0x60, "Source110340::text60 offset mismatch");

extern const char g_emptyString110340[];

void SetString110340(StringSlot110340* a_slot, const char* a_text, std::uint32_t a_len);
StringSlot110340* Function110340(const Source110340* a_src, StringSlot110340* a_out);  // compared: 0x110340
