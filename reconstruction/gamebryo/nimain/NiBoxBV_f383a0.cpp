// Source exposure: mixed (the pinned image listing; names and declarations through gamebryo/nimain/FreeFunction_f3e560.h, labelled there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Labels: in the header of this unit.
// 0xf383a0 NiBoxBV::Create
// CI hash: 0xf383a0 ?Create@NiBoxBV@@UEBAPEAVNiBoundingVolume@@XZ
// Adapted bodies: none.
#include "NiBoxBV_f383a0.h"

// Makes a new volume of the same kind, with the defaults of the constructor above.
NiBoundingVolume* NiBoxBV::Create() const
{
    return new NiBoxBV;
}
