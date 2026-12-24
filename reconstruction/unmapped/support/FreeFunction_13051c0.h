// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function13051c0, Owner13051c0, Source13051c0, GetText_1308740, lock, source, unk00: GUESS(low) STANDIN; the owner is not identified
// gEmptyName125e450: declared in the included merged header; the empty text at 0x1b58020
#pragma once

#include <cstddef>
#include <cstdint>

#include "FreeFunction_125e450.h"
#include "FreeFunction_13052c0.h"

struct Source13051c0
{
    const char* GetText_1308740();  // callee at 0x1308740, declared only
};

struct Owner13051c0
{
    std::uint64_t unk00;      // 00
    Lock13052c0 lock;         // 08
    Source13051c0* source;    // 10
};
static_assert(offsetof(Owner13051c0, lock) == 0x08, "Owner13051c0::lock offset");
static_assert(offsetof(Owner13051c0, source) == 0x10, "Owner13051c0::source offset");

const char* Function13051c0(Owner13051c0* a_self);  // compared: 0x13051c0
