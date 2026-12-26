// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none.
// 0x101d5d0 Function101d5d0
#include "FreeFunction_101d5d0.h"

// Updates the global viewport depth state min/max floats via a local copy and notifies the renderer.
void Function101d5d0(void* a_self, float a_minDepth, float a_maxDepth)
{
    (void)a_self;
    DepthState_101d5d0 state = g_depthState_101d5d0;
    state.minDepth240 = a_minDepth;
    state.maxDepth244 = a_maxDepth;
    g_depthState_101d5d0 = state;
    g_renderer_101d5d0.UpdateDepth();
}
