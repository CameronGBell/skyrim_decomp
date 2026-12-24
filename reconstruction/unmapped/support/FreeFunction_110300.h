// Source exposure: binary-analysis.
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function110300, String110300, g_empty1b58020, Set10d710, data00, size08: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

extern const char g_empty1b58020[];  // external: 0x1b58020

struct String110300
{
    void Set10d710(const char* a_str, std::uint32_t a_len);  // external: 0x10d710

    const char* data00;    // 00
    std::uint32_t size08;  // 08
};
static_assert(offsetof(String110300, size08) == 0x08, "String110300::size08 offset");

String110300* Function110300(const char* const* a_src, String110300* a_out);  // compared: 0x110300
