// Source exposure: mixed (type names of the executable through the included headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; UniquePtr is from the merged unmapped/support/UniquePtr.h.
// SPDX-License-Identifier: CC0-1.0
// 0x1395230 Owner_1395230::Function1395230
// CI hash: 0x1395230 ?Function1395230@Owner_1395230@@QEAAXV?$UniquePtr@VDerivedCallback_1395230@@@bnet@@@Z
// Adapted bodies: none.
#include "Owner_1395230.h"

// Forwards a derived callback into the owner's callback queue.
void Owner_1395230::Function1395230(bnet::UniquePtr<DerivedCallback_1395230> a_callback)
{
    queue.Add(std::move(a_callback));
}
