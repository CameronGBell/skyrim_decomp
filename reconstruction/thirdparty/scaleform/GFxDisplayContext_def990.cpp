// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; CommonLibSSE-NG declarations through GRefCountImpl.h).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xdef7d0 GFxDisplayContext::GFxDisplayContext
// CI hash: 0xdef7d0 ??0GFxDisplayContext@@QEAA@PEAVGFxStateBag@@PEAVGFxResourceWeakLib@@PEAVGFxMovieDef@@MPEBVGMatrix2D@@PEAVGRenderer@@_N@Z
// 0xdef990 GFxDisplayContext::~GFxDisplayContext
// CI hash: 0xdef990 ??1GFxDisplayContext@@QEAA@XZ
// Adapted bodies: none.
#include "GFxDisplayContext_def990.h"

// Starts at the top of the movie, without a parent.
GFxDisplayContext::GFxDisplayContext(GFxStateBag* a_states, GFxResourceWeakLib* a_weakLib, GFxMovieDef* a_movieDef, float a_pixelScale,
    const GMatrix2D* a_matrix, GRenderer* a_renderer, bool a_flag) :
    shared(a_flag)
{
    baseMatrix.SetIdentity();
    renderer = a_renderer;
    SetupStates(a_states, a_weakLib, a_movieDef, a_pixelScale, a_matrix);
}

// Nothing of its own to do: the members drop the state objects, last one first, and then the shared object.
GFxDisplayContext::~GFxDisplayContext() {}
