// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function131ea60, Allocate_131ea60, Initialize_131ea60: GUESS(low)
#pragma once

#include <cstddef>

extern "C" void* (*Allocate_131ea60)(std::size_t);
extern "C" void* Initialize_131ea60(void*, void*, void*, void*, void*);

void* Function131ea60(void* context, void* const* source, void* first, void* second);
