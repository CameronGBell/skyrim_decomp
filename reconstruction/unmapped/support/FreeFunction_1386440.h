// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Handle1386440, g_allocate1386440, size, Construct1386440, storage, handle, Function1386440, source: GUESS(low)
#pragma once

#include <memory>

using Handle1386440 = std::shared_ptr<void>;

extern void* (*g_allocate1386440)(unsigned long long size);
void* Construct1386440(void* storage, Handle1386440 handle);

void* Function1386440(const Handle1386440* source);
