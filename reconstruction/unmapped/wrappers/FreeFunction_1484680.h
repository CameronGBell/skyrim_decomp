// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Function1484680, Host1484680, Inner1484680, inner58, val1028, unk00, Callee1483510, Callee1486c70: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct Inner1484680
{
    std::uint8_t unk00[0x1028];
    std::uint64_t val1028;
};
static_assert(offsetof(Inner1484680, val1028) == 0x1028, "val offset");

struct Host1484680
{
    std::uint8_t unk00[0x58];
    const Inner1484680* inner58;
};
static_assert(offsetof(Host1484680, inner58) == 0x58, "inner offset");

void Callee1483510(Host1484680* a_host);
void Callee1486c70(Host1484680* a_host);

// Dispatches the host to one of two callees based on whether a nested 64-bit count is nonzero.
void Function1484680(Host1484680* a_host);
