// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functionec95a0, Poolec95a0, Heapec95a0, g_poolec95a0, g_stateec95a0, Initializeec95a0, GetHeapec95a0, Allocateec95a0: GUESS(low)
#pragma once

struct Poolec95a0;
struct Heapec95a0;

extern Poolec95a0 g_poolec95a0;
extern unsigned g_stateec95a0;
void Initializeec95a0(Poolec95a0*, unsigned*);
Heapec95a0* GetHeapec95a0(Poolec95a0*, unsigned);
void* Allocateec95a0(Heapec95a0*, unsigned, unsigned);

void* Functionec95a0(void*, unsigned count, unsigned stride);
