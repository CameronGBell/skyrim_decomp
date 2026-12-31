// Source exposure: mixed (the executable's run-time type information; community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast-reconstruction.json
// 0x431230 BSFaceGenKeyframeMultiple::BSFaceGenKeyframeMultiple
// Adapted bodies: none.
#include "BSFaceGenKeyframeMultiple_431230.h"

// Copies the kind and the time of another frame, then its values. A value that is the same already leaves the frame
// marked as it was.
BSFaceGenKeyframeMultiple::BSFaceGenKeyframeMultiple(const BSFaceGenKeyframeMultiple& a_other) :
    BSFaceGenKeyframe()
{
    SetType(a_other.type);
    SetTimer(a_other.timer);

    values = nullptr;
    count = 0;
    isUpdated = a_other.isUpdated;
    SetCount(a_other.count, true);
    for (std::uint32_t i = 0; i < count; ++i) {
        SetValue(i, a_other.GetValue(i));
    }
}
