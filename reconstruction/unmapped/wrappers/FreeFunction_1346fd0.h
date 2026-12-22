// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Function1346fd0, g_guard1346fd0, g_free1346fd0: GUESS(low) STANDIN
#pragma once

extern void* g_guard1346fd0;
extern void (*g_free1346fd0)(void*);

// Forwards the second pointer to a global callback when the pointer, guard, and callback are all non-null.
void Function1346fd0(void* a_unused, void* a_ptr);
