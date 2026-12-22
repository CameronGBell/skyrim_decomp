// Source exposure: mixed (CrashLogger PDB names and the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1330c0 LoadOrder::dtor_deleting
// CI hash: 0x1330c0 ??_GLoadOrder@@UEAAPEAXI@Z
// Adapted bodies: none
#include "LoadOrder_1330c0.h"

// Releases the load order's field58 resource and tears down its owned members and base class.
LoadOrder::~LoadOrder()
{
    ReleaseField58(field58);
    arrayB0.Clear();
    delete sub78;
}
