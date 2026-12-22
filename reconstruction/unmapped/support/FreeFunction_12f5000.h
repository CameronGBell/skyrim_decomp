// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function12f5000, allocate_12f5000, initialize_12f5000: GUESS(low)
#pragma once

#include <cstddef>

extern "C" void* (*allocate_12f5000)(std::size_t size);
extern "C" void* initialize_12f5000(void* storage, void* first, void* second, void* third, void* context);

void* Function12f5000(void* const* first, void* const* second, void* const* third, void* context);
