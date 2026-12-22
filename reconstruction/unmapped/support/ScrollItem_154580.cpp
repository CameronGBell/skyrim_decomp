// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x154580 ScrollItem::Create
// CI hash: 0x154580 ?Create@ScrollItem@@QEAAPEAV1@XZ
// Adapted bodies: none.
#include "ScrollItem_154580.h"

// Allocate a scroll and initialize its spell state and item components.
ScrollItem* ScrollItem::Create()
{
    return new ScrollItem;
}
