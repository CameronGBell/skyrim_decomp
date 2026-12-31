// Source exposure: mixed (the pinned image listing, CommonLibSSE-NG and CrashLogger declarations and sibling references through the included headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xc49e30 hkaAnnotationTrack::operator=
// CI hash: 0xc49e30 ??4hkaAnnotationTrack@@QEAAAEAV0@AEBV0@@Z
// Adapted bodies: none.
#include "hkaAnnotationTrack_c49e30.h"

// Copy the track name and replace the annotations, reusing existing elements.
hkaAnnotationTrack& hkaAnnotationTrack::operator=(const hkaAnnotationTrack& a_other)
{
    trackName = a_other.trackName;
    annotations.assign(a_other.annotations);
    return *this;
}
