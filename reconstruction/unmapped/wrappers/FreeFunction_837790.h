// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Function837790, Host837790, Inner837790, g_thresh837790, inner10, val38, unk00: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct Inner837790
{
    std::uint8_t unk00[0x38];
    float val38;
};
static_assert(offsetof(Inner837790, val38) == 0x38, "val offset");

struct Host837790
{
    std::uint8_t unk00[0x10];
    const Inner837790* inner10;
};
static_assert(offsetof(Host837790, inner10) == 0x10, "inner offset");

extern float g_thresh837790;

// Returns 5 when the global threshold exceeds a nested float member, or 4 otherwise.
std::uint32_t Function837790(const Host837790* a_host);
