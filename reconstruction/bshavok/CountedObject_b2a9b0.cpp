// Source exposure: mixed (the pinned image listing and its run-time type information; community declarations and CrashLogger PDB names through HavokStreambufReader.h).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-fpfast-noeh.json
// 0xb2a9b0 hkbDefaultRaycastInterface::`scalar deleting destructor'
// CI hash: 0xb2a9b0 ??_GhkbDefaultRaycastInterface@@UEAAPEAXI@Z
// 0xb3f520 ShapeCollection::`scalar deleting destructor'
// CI hash: 0xb3f520 ??_GShapeCollection@@UEAAPEAXI@Z
// 0xb5c810 hkpBroadPhaseBorderListener::`scalar deleting destructor'
// CI hash: 0xb5c810 ??_GhkpBroadPhaseBorderListener@@UEAAPEAXI@Z
// 0xb5cbe0 hkpPhantomBroadPhaseListener::`scalar deleting destructor'
// CI hash: 0xb5cbe0 ??_GhkpPhantomBroadPhaseListener@@UEAAPEAXI@Z
// 0xb7b540 hkpEntityEntityBroadPhaseListener::`scalar deleting destructor'
// CI hash: 0xb7b540 ??_GhkpEntityEntityBroadPhaseListener@@UEAAPEAXI@Z
// 0xc04320 hkpNullBroadPhaseListener::`scalar deleting destructor'
// CI hash: 0xc04320 ??_GhkpNullBroadPhaseListener@@UEAAPEAXI@Z
// Adapted bodies: none.
#include "CountedObject_b2a9b0.h"

// Emission helpers, not compared (docs/declaration-kit.md): a constructor makes the compiler emit the destructor.
// CrashLogger names the compared bodies dtor; they are the deleting destructors, and hkpShapeCollection is ShapeCollection here.
// Nothing to set up.
hkbDefaultRaycastInterface::hkbDefaultRaycastInterface() {}

// Nothing to set up.
ShapeCollection::ShapeCollection() {}

// Nothing to set up.
hkpBroadPhaseBorderListener::hkpBroadPhaseBorderListener() {}

// Nothing to set up.
hkpPhantomBroadPhaseListener::hkpPhantomBroadPhaseListener() {}

// Nothing to set up.
hkpEntityEntityBroadPhaseListener::hkpEntityEntityBroadPhaseListener() {}

// Nothing to set up.
hkpNullBroadPhaseListener::hkpNullBroadPhaseListener() {}
