// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function10fa70, Heap10fa70, heap10fa70, status10fa70, initialize10fa70, allocate10fa70, fail10fa70: GUESS(low)
#pragma once

#include <cstdint>
#include <cstddef>

struct Heap10fa70;
extern "C" {
extern Heap10fa70 heap10fa70;
extern int status10fa70;
void initialize10fa70(Heap10fa70*, int*);
void* allocate10fa70(Heap10fa70*, std::size_t, unsigned, bool);
[[noreturn]] __declspec(dllimport) void fail10fa70();
}

void* Function10fa70(std::size_t size);
