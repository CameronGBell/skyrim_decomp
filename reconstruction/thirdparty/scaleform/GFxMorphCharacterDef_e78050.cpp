// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; CommonLibSSE-NG declarations labelled below and through the included headers).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xe78050 GFxMorphCharacterDef::GFxMorphCharacterDef
// CI hash: 0xe78050 ??0GFxMorphCharacterDef@@QEAA@XZ
// Adapted bodies: none
#include "GFxMorphCharacterDef_e78050.h"

// The definition starts with empty arrays and two empty shapes in the heap that it lies in.
GFxMorphCharacterDef::GFxMorphCharacterDef()
{
    firstShape = new (this) GFxConstShapeNoStyles;
    secondShape = new (this) GFxConstShapeNoStyles;
}
