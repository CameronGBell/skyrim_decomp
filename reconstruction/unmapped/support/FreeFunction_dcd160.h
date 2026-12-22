// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functiondcd160, Refdcd160, Holderdcd160, unknown00, countAndFlags, table, ref, g_tabledcd160, ReleaseRefdcd160, FreeHolderdcd160: GUESS(low)
#pragma once

#include <cstdint>

struct Refdcd160
{
    std::uint8_t unknown00[0x10];
    std::uint32_t countAndFlags;
};

struct Holderdcd160
{
    const void* table;
    Refdcd160* ref;
};

extern "C" const void* const g_tabledcd160[];
extern "C" void ReleaseRefdcd160(Refdcd160* ref);
extern "C" void FreeHolderdcd160(void* holder, std::uint64_t size);

Holderdcd160* Functiondcd160(Holderdcd160* holder, unsigned flags);
