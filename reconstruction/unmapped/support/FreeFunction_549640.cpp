// Source exposure: mixed (CommonLibSSE-NG declarations; type names in the image; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the event layout follows the CommonLibSSE-NG declaration.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none
// 0x549640 Function549640
// CI hash: 0x549640 ?Function549640@@YAAEBUBSAnimationGraphEvent@@XZ
#include "FreeFunction_549640.h"

// Returns the shared event that starts motion-driven movement, built on the first call.
const BSAnimationGraphEvent& Function549640()
{
    static const BSAnimationGraphEvent event(kEventTag18e98e8);
    return event;
}
