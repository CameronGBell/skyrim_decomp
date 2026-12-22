// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function11972c0, release11972c0, allocate11972c0: GUESS(low)
#pragma once

#include <cstring>

extern "C" void release11972c0(void*);
extern "C" void* allocate11972c0(unsigned);

void Function11972c0(void** buffer, size_t capacity);
