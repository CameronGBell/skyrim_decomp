// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Function1196460, Host1196460, Inner1196460, inner10, val70, unk00: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct Inner1196460
{
    std::uint8_t unk00[0x70];
    std::int32_t val70;
};
static_assert(offsetof(Inner1196460, val70) == 0x70, "val offset");

struct Host1196460
{
    std::uint8_t unk00[0x10];
    const Inner1196460* inner10;
};
static_assert(offsetof(Host1196460, inner10) == 0x10, "inner offset");

// Returns a nested signed 32-bit field when the intermediate pointer is non-null, or -1 otherwise.
std::int32_t Function1196460(const Host1196460* a_host);
