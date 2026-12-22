// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x15e0550 OfflineLoadOrder::~OfflineLoadOrder
// CI hash: 0x15e0550 ??1OfflineLoadOrder@@UEAA@XZ
// Adapted bodies: none
#include "OfflineLoadOrder_15e0550.h"

// Releases field58 and array98; base teardown runs implicitly via its destructor.
OfflineLoadOrder::~OfflineLoadOrder()
{
    Function15e6ae0(field58);
    array98.Clear();
}
