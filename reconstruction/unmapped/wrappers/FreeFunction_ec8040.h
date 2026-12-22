// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Functionec8040, g_ptrec8040, Calleeec9fe0: GUESS(low) STANDIN
#pragma once

extern void* g_ptrec8040;
void Calleeec9fe0(void* a_ptr);

// Clears a global pointer, invokes the cleanup helper when it was non-null, and clears it again.
void Functionec8040();
