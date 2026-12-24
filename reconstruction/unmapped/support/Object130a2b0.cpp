// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x130a2b0 Object130a2b0::~Object130a2b0
// CI hash: 0x130a2b0 ??1Object130a2b0@@UEAA@XZ
// Adapted bodies: none
#include "Object130a2b0.h"

// Unlinks the listener from the node that points back to it.
Object130a2b0::~Object130a2b0()
{
    // The merged helper has a type of its own for this object, with the fields only.
    Function130a840(reinterpret_cast<OuterNode130a840*>(this));
}
