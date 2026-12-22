// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function7628f0, Lookup_7628f0, Resolve_7628f0, Check_7628f0, g_source_7628f0, g_enabled_7628f0: GUESS(low)
#pragma once

extern void* Lookup_7628f0(unsigned id);
extern void* Resolve_7628f0(void* source);
extern int Check_7628f0(void* entry, void* value);
extern void* g_source_7628f0;
extern bool g_enabled_7628f0;

void Function7628f0();
