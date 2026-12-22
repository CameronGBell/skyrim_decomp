// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function13a4530, Allocate_13a4530, Initialize_13a4530: GUESS(low)
#pragma once

#include <cstddef>

extern "C" void* (*Allocate_13a4530)(std::size_t);
extern "C" void* Initialize_13a4530(void*, unsigned, unsigned, void*, void*);

void* Function13a4530(const unsigned* first, const unsigned* second, void* context, void* options);
