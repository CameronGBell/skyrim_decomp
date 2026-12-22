// Source exposure: binary-analysis.
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function156bca0: GUESS(low)
// String156bca0, FindChar15a97e0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct String156bca0 {
    const char* data00;
};
static_assert(offsetof(String156bca0, data00) == 0x0, "String156bca0::data00 offset");

const char* FindChar15a97e0(const char* a_str, std::int32_t a_ch);  // external: 0x15a97e0

std::int32_t Function156bca0(const String156bca0* a_str, char a_ch, std::uint32_t a_start);  // compared: 0x156bca0
