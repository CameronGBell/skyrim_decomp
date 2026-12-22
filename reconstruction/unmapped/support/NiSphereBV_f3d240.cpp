// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xf3d240 NiSphereBV::Func6_140CA6680
// Adapted bodies: none
#include "NiSphereBV_f3d240.h"

// Lazily initializes the sphere pool and constructs a default unit-radius NiSphereBV instance.
NiSphereBV* NiSphereBV::Func6_140CA6680()
{
    return new NiSphereBV();
}
