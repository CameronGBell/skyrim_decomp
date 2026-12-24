// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// g_registry_3775a0, Resolve_3775a0, Submit_3775a0, Function3775a0, source, context, first, second, third, fourth, key: GUESS(low)
#pragma once

extern "C" {
extern void* g_registry_3775a0;
bool Resolve_3775a0(void*, void*, void*, void*, void*, void*, void*, unsigned*);
void Submit_3775a0(void*, unsigned);
}

bool Function3775a0(void* source, void* context, void* first, void* second,
    void* third, void* fourth, void*, void* key);
