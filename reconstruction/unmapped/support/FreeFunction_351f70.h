// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function351f70, Resolve351f70, Submit351f70, g_receiver351f70: GUESS(low)
#pragma once

extern "C" bool Resolve351f70(void*, void*, void*, void*, void*, void*, void*, void**);
extern "C" void Submit351f70(void*, void*);
extern "C" void* g_receiver351f70;

bool Function351f70(void* context, void* key, void* first, void* second,
                    void* third, void* fourth, void*, void* scope);
