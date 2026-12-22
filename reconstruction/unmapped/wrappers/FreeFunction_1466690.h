// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Function1466690, Host1466690, Inner1466690, inner40, flag2221, unk00, Callee146d220, Callee1464840: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct Inner1466690
{
    std::uint8_t unk00[0x2221];
    std::uint8_t flag2221;
};
static_assert(offsetof(Inner1466690, flag2221) == 0x2221, "flag offset");

struct Host1466690
{
    std::uint8_t unk00[0x40];
    const Inner1466690* inner40;
};
static_assert(offsetof(Host1466690, inner40) == 0x40, "inner offset");

void Callee146d220(Host1466690* a_host);
void Callee1464840(Host1466690* a_host);

// Dispatches the host to one of two callees based on a nested byte flag.
void Function1466690(Host1466690* a_host);
