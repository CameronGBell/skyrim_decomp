// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Function1317f80, Host1317f80, Elem1317f80, data, count0, items8: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct Elem1317f80
{
    float data[4];
};
static_assert(sizeof(Elem1317f80) == 0x10, "elem size");

struct Host1317f80
{
    std::uint64_t count0;
    Elem1317f80 items8[0xee];
};
static_assert(offsetof(Host1317f80, items8) == 0x8, "items offset");

// Appends a 16-byte element to the fixed-capacity host array when count + 1 <= 0xee.
void Function1317f80(Host1317f80* a_host, const Elem1317f80* a_item);
