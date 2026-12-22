// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x4270d0 Function4270d0
// Adapted bodies: none
#include "FreeFunction_4270d0.h"

// Returns true when a_threshold is at least the scaled count returned by Mgr_4270d0::GetCount.
bool Function4270d0(float a_threshold)
{
    Mgr_4270d0* const mgr = GetMgr_4270d0();
    return a_threshold >= (static_cast<float>(mgr->GetCount(0xFFFFFFFFu)) * gScale_4270d0);
}
