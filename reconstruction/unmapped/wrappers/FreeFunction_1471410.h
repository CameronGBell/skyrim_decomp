// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Function1471410, g_guard1471410, g_callback1471410: GUESS(low) STANDIN
#pragma once

extern void* g_guard1471410;
extern void (*g_callback1471410)();

// Invokes a global callback when both the guard pointer and callback pointer are non-null.
void Function1471410();
