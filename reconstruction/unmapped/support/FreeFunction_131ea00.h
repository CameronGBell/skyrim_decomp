// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function131ea00, g_allocate131ea00, Initialize131ea00: GUESS(low)
#pragma once

extern void* (*g_allocate131ea00)(unsigned long long);
void* Initialize131ea00(void* storage, void* owner, void* value, void* first, void* second);

void* Function131ea00(void* owner, void** value, void* first, void* second);
