// Source exposure: mixed (CommonLibSSE-NG declarations; type names in the image; the pinned image listing).
// Code origin: stamped as a twin of 0x549640 (unmapped/support/FreeFunction_549640), with this function's own event name.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: Function549640 (unmapped/support/FreeFunction_549640.cpp)
// 0x549800 Function549800
// CI hash: 0x549800 ?Function549800@@YAAEBUBSAnimationGraphEvent@@XZ
#include "FreeFunction_549800.h"

// Returns the shared event that starts allowing rotation, built on the first call.
const BSAnimationGraphEvent& Function549800()
{
    static const BSAnimationGraphEvent event(kEventTag18e9918);
    return event;
}
