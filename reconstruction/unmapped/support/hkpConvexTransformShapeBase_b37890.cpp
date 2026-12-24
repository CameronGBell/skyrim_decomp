// Source exposure: mixed (the image's run-time type information; the pinned image listing; CrashLogger PDB names; community declarations).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh-root-includes.json
// 0xb37890 hkpConvexTransformShapeBase::`scalar deleting destructor'
// CI hash: 0xb37890 ??_GhkpConvexTransformShapeBase@@UEAAPEAXI@Z
// Adapted bodies: none
#include "hkpConvexTransformShapeBase_b37890.h"

// Emission helper, not compared (docs/declaration-kit.md): without a constructor the compiler leaves out this
// class's vftable and, with it, the compared deleting destructor.
hkpConvexTransformShapeBase::hkpConvexTransformShapeBase(std::uint32_t a_type, float a_radius) :
    hkpConvexShape(a_type, a_radius)
{
}
