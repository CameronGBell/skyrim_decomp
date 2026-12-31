// Source exposure: mixed (the pinned image listing; CommonLibSSE-NG declarations; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing. The inline base constructor repeats the one in GFxShapeBase_e24930.cpp.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xe24710 GFxConstShapeWithStyles::GFxConstShapeWithStyles
// Adapted bodies: GFxShapeBase::GFxShapeBase repeats reconstruction/thirdparty/scaleform/GFxShapeBase_e24930.cpp
#include "GFxConstShapeWithStyles_e24710.h"

// Starts the shape with one reference and empty bounds. guess: the original defines this in the same file as the
// derived constructors, so they can use the body. The compared copy is 0xe24930 in GFxShapeBase_e24930.cpp.
inline GFxShapeBase::GFxShapeBase() : refCount(1), unk20(0), unk28(0), unk30(0)
{
    edgeBounds.Clear();
    flags = 0;
    unk39 = 0;
}

// Starts a shape without paths or styles, at full morph percentage and with empty bounds.
GFxConstShapeWithStyles::GFxConstShapeWithStyles() : pathData(nullptr)
{
    flags |= kStyleFlags;
    percent = 100.0f;
    fillStyles = nullptr;
    lineStyles = nullptr;
    fillStylesCount = 0;
    lineStylesCount = 0;
    shapeBounds.Clear();
}
