// Source exposure: mixed (the pinned image listing; through the included header: sibling sources, community declarations, CrashLogger PDB names, run-time type information).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xf63730 NiTransformInterpolator_f63730::NiTransformInterpolator_f63730
// CI hash: 0xf63730 ??0NiTransformInterpolator_f63730@@QEAA@PEAVNiTransformData@@@Z
// Adapted bodies: none
#include "NiTransformInterpolator_f63730.h"

// Takes the keys. The values come from them, so no part of the transform is set yet.
NiTransformInterpolator_f63730::NiTransformInterpolator_f63730(NiTransformData* a_data) : transformData(a_data)
{
    transformValue.translate.x = -FLT_MAX;
    lastTranslateIndex = 0;
    lastRotateIndex = 0;
    lastScaleIndex = 0;
    unk46 = false;
    transformValue.rotate.x = -FLT_MAX;
    transformValue.scale = -FLT_MAX;
}
