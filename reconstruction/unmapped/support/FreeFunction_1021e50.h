// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Service1021e50, g_service1021e50, g_state1021e50, Initialize1021e50, Submit1021e50, Function1021e50: GUESS(low)
#pragma once

struct Service1021e50;

extern "C" {
extern Service1021e50 g_service1021e50;
extern unsigned g_state1021e50;
void Initialize1021e50(Service1021e50*, unsigned*);
void Submit1021e50(Service1021e50*, void*, unsigned, bool);
}

extern "C" void Function1021e50(unsigned id, void* data);
