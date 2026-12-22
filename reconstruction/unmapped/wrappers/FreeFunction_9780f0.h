// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Function9780f0, Host9780f0, Sub9780f0, Callee9780f0, unk00, f10, f18, unk20, sub28, tag30: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct Sub9780f0
{
    std::uint8_t unk00[0x10];
    double f10;
};
static_assert(offsetof(Sub9780f0, f10) == 0x10, "f10 offset");

struct Host9780f0
{
    std::uint8_t unk00[0x18];
    void* f18;
    std::uint64_t unk20;
    const Sub9780f0* sub28;
    std::uint32_t tag30;
};
static_assert(offsetof(Host9780f0, tag30) == 0x30, "tag30 offset");

void Callee9780f0(void* a_target, float a_val);

// Forwards sub28->f10 narrowed to float to the helper when f18 is non-null and tag30 is 1.
void Function9780f0(const Host9780f0* a_host);
