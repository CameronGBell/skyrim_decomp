// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x154800 ScrollItem::ctor
// CI hash: 0x154800 ??0ScrollItem@@QEAA@XZ
// Adapted bodies: none.
#include "ScrollItem_154800.h"

// Constructs a scroll item across its six base subobjects, sets form type 0x17, and runs initialization.
ScrollItem::ScrollItem()
{
    formType1A = 0x17u;
    InitScrollItem();
}
