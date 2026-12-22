// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Function1561b60, Host1561b60, unk00, f20: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct Host1561b60
{
    std::uint8_t unk00[0x20];
    float f20;
};
static_assert(offsetof(Host1561b60, f20) == 0x20, "f20 offset");

// Returns the truncated integer difference between the two objects float fields.
std::int32_t Function1561b60(const Host1561b60* a_lhs, const Host1561b60* a_rhs);
