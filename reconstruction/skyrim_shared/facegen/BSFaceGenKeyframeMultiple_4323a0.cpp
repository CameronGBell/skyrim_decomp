// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast-reconstruction.json
// 0x4323a0 BSFaceGenKeyframeMultiple::~BSFaceGenKeyframeMultiple
// CI hash: 0x4323a0 ??_GBSFaceGenKeyframeMultiple@@UEAAPEAXI@Z
// Adapted bodies: none
#include "BSFaceGenKeyframeMultiple_4323a0.h"

// Empties the value array through SetCount, which also refreshes the updated mark; the context,
// members and base are destroyed afterwards.
BSFaceGenKeyframeMultiple::~BSFaceGenKeyframeMultiple()
{
    AutoMemContext context(0x54);
    SetCount(0, true);
}
