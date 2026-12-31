// Source exposure: mixed (community headers; CrashLogger PDB names through the included shared header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x7360d0 Function7360d0
// CI hash: 0x7360d0 ?Function7360d0@@YAXPEAVTESObjectREFR@@@Z
// Adapted bodies: none
#include "FreeFunction_7360d0.h"

// Runs one of the default actions on the reference; for the player the camera is told as well.
void Function7360d0(TESObjectREFR* a_source)
{
    BGSDefaultObjectManager_7360d0* const manager = Function1c8530();
    BGSAction* const                      action = manager->flagC2B ? manager->action378 : nullptr;
    TESActionData                         data(kActionType7360d0, a_source, action, nullptr);
    data.Process();
    if (a_source == g_reference31df300) {
        g_camera31a5478->Function8f9e40();
    }
}
