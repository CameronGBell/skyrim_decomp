// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Functiond15830, Based15830, Secondd15830, Derivedd15830, Hostd15830, unk00, sec0, ctx8, sec10, Calleed0d6d0: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct Based15830
{
    std::uint8_t unk00[0x20];
};

struct Secondd15830
{
    std::uint64_t sec0;
};

struct Derivedd15830 : Based15830, Secondd15830
{
};

struct Hostd15830
{
    std::uint8_t unk00[0x8];
    void* ctx8;
    Secondd15830* sec10;
};
static_assert(offsetof(Hostd15830, ctx8) == 0x8, "ctx offset");
static_assert(offsetof(Hostd15830, sec10) == 0x10, "sec offset");

void Calleed0d6d0(void* a_ctx, Derivedd15830* a_derived, std::uint32_t a_zero);

// Adjusts a nullable secondary base pointer to its derived type and forwards it with a context and zero.
void Functiond15830(const Hostd15830* a_host);
