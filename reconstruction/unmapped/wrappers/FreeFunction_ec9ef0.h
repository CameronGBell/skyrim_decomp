// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Functionec9ef0, Objec9ef0, Calleeec9ef0, refCount: GUESS(low) STANDIN
#pragma once

#include <cstdint>

struct Objec9ef0
{
    // volatile: atomic reference count field updated via interlocked fetch-add
    volatile long refCount;
};

void Calleeec9ef0(Objec9ef0* a_obj, std::int32_t a_flag);

// Atomically decrements (*a_ptr)->refCount and invokes the helper with flag 1 when it reaches zero.
void Functionec9ef0(Objec9ef0** a_ptr);
