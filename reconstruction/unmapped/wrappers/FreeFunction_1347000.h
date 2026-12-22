// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Function1347000, g_guard1347000, g_free1347000: GUESS(low) STANDIN
#pragma once

extern void* g_guard1347000;
extern void (*g_free1347000)(void*);

// Forwards the second pointer to a global callback when the pointer, guard, and callback are all non-null.
void Function1347000(void* a_unused, void* a_ptr);
