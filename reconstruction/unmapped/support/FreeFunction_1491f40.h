// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Scope_1491f40, unknown, parent, unknown18, flags, Find_1491f40, scope, key, Function1491f40, strict: GUESS(low)
#pragma once

#include <cstdint>
#include <cstddef>

struct Scope_1491f40 {
    std::uint64_t unknown[2];
    Scope_1491f40* parent;
    std::uint64_t unknown18;
    unsigned flags;
};

extern "C" void* Find_1491f40(Scope_1491f40* scope, void* key);

bool Function1491f40(Scope_1491f40* scope, void** key, bool strict);
