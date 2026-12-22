// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function1187e0, StrEntry_1187e0, Writer_1187e0, g_emptyStr_1187e0, Set: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct StrEntry_1187e0
{
    void Set(const char* a_str, std::uint32_t a_len);  // external: 0x10d710

    const char* data00;     // 00
    std::uint32_t len08;    // 08
    std::uint32_t unk0C;    // 0C
};
static_assert(sizeof(StrEntry_1187e0) == 0x10, "StrEntry_1187e0 size");

struct Writer_1187e0
{
    std::uint8_t unk00[0x08];   // 00
    StrEntry_1187e0* cursor08;  // 08
};
static_assert(offsetof(Writer_1187e0, cursor08) == 0x08, "cursor08 offset");

extern const char g_emptyStr_1187e0[];

void Function1187e0(Writer_1187e0* a_writer, const char* const* a_src);  // compared: 0x1187e0
