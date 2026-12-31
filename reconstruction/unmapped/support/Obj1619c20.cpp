// Source exposure: mixed (the pinned image listing; its run-time type information; names from CommonLibSSE-NG, the CrashLogger PDB and the Fallout 4 program database through the included headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x1619c20 Obj1619c20::Obj1619c20
// CI hash: 0x1619c20 ??0Obj1619c20@@QEAA@PEAVUI_element@@@Z
// Adapted bodies: none
#include "Obj1619c20.h"

// Makes an empty row under the parent.
Obj1619c20::Obj1619c20(UI_element* a_parent)
{
    sizer = new Sizing::mpBoxSizer(a_parent, Sizing::mpBoxSizer::kDirection_Row);
    unk08 = unk0C = kSize;
}
