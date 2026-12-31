// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x11f2e50 Function11f2e50
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// Adapted bodies: none.
#include "FreeFunction_11f2e50.h"
#include "leaves/ScopedCtx_147420.h"

// Allocates and initializes an Obj_11f2e50 under memory context 0x4E, stores it in *a_out, and registers and starts it with the tasklet manager.
bool Function11f2e50(Obj_11f2e50** a_out)
{
    ScopedCtx_147420 memCtx(0x4Eu);
    Obj_11f2e50* obj = new Obj_11f2e50();
    *a_out = obj;
    return obj->RegisterAndStart();
}
