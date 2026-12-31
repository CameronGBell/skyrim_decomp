// Source exposure: mixed (the pinned image listing and RTTI; CrashLogger PDB boundaries; community declarations through the included header).
// Boundary source: CRASHLOGGER_PDB(59818@2026.10.24)
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// 0x11253f0 hkCpuWorldGetClosestPointsCollector::`scalar deleting destructor'
// CI hash: 0x11253f0 ??_GhkCpuWorldGetClosestPointsCollector@@UEAAPEAXI@Z
// 0x1125e80 hkCpuWorldLinearCastCollector::`scalar deleting destructor'
// CI hash: 0x1125e80 ??_GhkCpuWorldLinearCastCollector@@UEAAPEAXI@Z
// 0x1127450 hkCpuWorldRayCastCollector::`scalar deleting destructor'
// CI hash: 0x1127450 ??_GhkCpuWorldRayCastCollector@@UEAAPEAXI@Z
// Adapted bodies: none
#include "RouterCollectorDeallocators_11253f0.h"

// The constructors are emission helpers and are not compared (docs/declaration-kit.md): without one the compiler
// leaves out the class's vftable and, with it, the compared deleting destructor.
hkCpuWorldGetClosestPointsCollector::hkCpuWorldGetClosestPointsCollector()
{
}

hkCpuWorldLinearCastCollector::hkCpuWorldLinearCastCollector()
{
}

hkCpuWorldRayCastCollector::hkCpuWorldRayCastCollector()
{
}
