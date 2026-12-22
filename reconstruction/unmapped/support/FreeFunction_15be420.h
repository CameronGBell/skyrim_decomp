// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function15be420, Str15be420, TextLeaf15be420, TextNode15be420, g_empty15be420, Helper10d710, Helper15be5d0: GUESS(low)
#pragma once

#include <cstdint>

struct Str15be420
{
    const char* data;   // 00
    std::uint32_t len;  // 08
};

struct TextLeaf15be420
{
    const char* text00;  // 00
};

struct TextNode15be420
{
    TextLeaf15be420* leaf00;  // 00
};

extern const char g_empty15be420[];                          // external: 0x1b58020
extern void Helper10d710(Str15be420* dst, const char* src);  // external: 0x10d710
extern void Helper15be5d0(Str15be420* str);                  // external: 0x15be5d0

void Function15be420(void* unused, TextNode15be420* const* nodePtr, std::uint32_t mode);
