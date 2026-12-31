// Source exposure: mixed (reconstruction/unmapped/support/FreeFunction_14799e0.h, unmapped/support/Buffer1390b30.h and unmapped/support/CheckedOptional.h, labelled there; through the included headers, community headers and the public Fallout 4 sibling decompilation, labelled there; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing; the form of the destructor follows reconstruction/unmapped/support/FreeFunction_14799e0.h.
// Adapted bodies: none
// 0x13914d0 Derived_13914d0::~Derived_13914d0
// CI hash: 0x13914d0 ??1Derived_13914d0@@UEAA@XZ
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Labels: Derived_13914d0.h.
#include "Derived_13914d0.h"

// Unregisters the second base before the members and the bases are destroyed.
Derived_13914d0::~Derived_13914d0()
{
    Unregister_14799e0(this);
}
