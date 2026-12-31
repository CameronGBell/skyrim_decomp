// Source exposure: mixed (the pinned image listing and its run-time type information; through NoInit_c72950.h, hkBuiltinTypeRegistry_c641a0.h, hkPointerMap_c72950.h, hkReferencedObject_aac9a0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xcbf540 hkPackfileData::hkPackfileData
// CI hash: 0xcbf540 ??0hkPackfileData@@QEAA@XZ
// Adapted bodies: none
#include "hkPackfileData_cbf540.h"

// Starts empty and with the classes that are built into the program.
hkPackfileData::hkPackfileData() :
    contents(nullptr),
    contentsClassName(nullptr),
    trackedTypes(NoInit()),
    areDestructorsCalled(1)
{
    classNameRegistry = g_builtinTypeRegistry->GetClassNameRegistry();
}
