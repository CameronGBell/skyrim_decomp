// Source exposure: binary-analysis (the pinned image listing).
// Code origin: reconstruction from the pinned image listing; a twin of 0x13051c0 (unmapped/support/FreeFunction_13051c0.cpp, pull request 3682)
// SPDX-License-Identifier: CC0-1.0
// Function1305590, Owner1305590, Source1305590, GetText_1308c10, lock, source, unk00: GUESS(low) STANDIN; the owner is not identified
// gEmptyName125e450: declared in the included merged header; the empty text at 0x1b58020
#pragma once

#include <cstddef>
#include <cstdint>

#include "FreeFunction_125e450.h"
#include "FreeFunction_13052c0.h"

struct Source1305590
{
    const char* GetText_1308c10();  // callee at 0x1308c10, declared only
};

struct Owner1305590
{
    std::uint64_t unk00;      // 00
    Lock13052c0 lock;         // 08
    Source1305590* source;    // 10
};
static_assert(offsetof(Owner1305590, lock) == 0x08, "Owner1305590::lock offset");
static_assert(offsetof(Owner1305590, source) == 0x10, "Owner1305590::source offset");

const char* Function1305590(Owner1305590* a_self);  // compared: 0x1305590
