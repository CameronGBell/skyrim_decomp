// Source exposure: mixed (pinned image listing; CommonLibSSE-NG declarations; the merged skyrim_shared/world/CellReferenceTable_2ceac0.h and TESObjectCELL_2bfb10.h of this folder, labelled there).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// Adapted bodies: BSSpinLock::Unlock in the header, as named there.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x2c22e0 TESObjectCELL::GetReferenceCenter
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
#include "TESObjectCELL_2c22e0.h"

// The middle of the box around the cell's references, or the zero point when the cell has none.
void TESObjectCELL::GetReferenceCenter(NiPoint3& a_center)
{
    a_center = g_zeroPoint331c458;
    spinLock.Lock();
    std::int32_t count = 0;
    NiPoint3 min(FLT_MAX, FLT_MAX, FLT_MAX);
    NiPoint3 max(FLT_MIN, FLT_MIN, FLT_MIN);
    ReferenceBoundsVisitor visitor = { count, min, max, this };
    references.ForEach(visitor);
    if (count > 0) {
        a_center = (max + min) * 0.5f;
    }
    spinLock.Unlock();
}
