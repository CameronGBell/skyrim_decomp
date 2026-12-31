// Source exposure: mixed (the pinned image listing; the included skyrim/ai/ProcessLists_787c50.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from 0x787c50 (skyrim/ai/ProcessLists_787c50.cpp), checked against the pinned image listing.
// 0x787d30 ProcessLists_787c50::GetActors787d30
// CI hash: 0x787d30 ?GetActors787d30@ProcessLists_787c50@@QEAAXAEBUPosition787c50@@MAEAV?$BSScrapArray@V?$NiPointer@VTESObjectREFR@@@@@@AEAVGetActorsFilter@1@_N@Z
// Labels: ProcessLists_787c50_787d30.h.
// Adapted bodies: ProcessLists_787c50::GetActors787d30, from 0x787c50 (skyrim/ai/ProcessLists_787c50.cpp).
#include "ProcessLists_787c50_787d30.h"

// Empties a_actors, then calls VisitActors78a860 with a request made of a_actors and a_filter and with the other
// arguments as they are.
void ProcessLists_787c50::GetActors787d30(const Position787c50& a_center, float a_radius, ReferenceArray787c50& a_actors, GetActorsFilter& a_filter, bool a_flag)
{
    ClearItems787c50(a_actors);
    const ActorRequest787c50 request = { &a_actors, &a_filter };
    VisitActors78a860(a_center, a_radius, request, a_flag);
}
