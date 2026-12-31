// Source exposure: mixed (the pinned image listing and its run-time type information; through hkReferencedObject_aac9a0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xc63f80 hkDataWorldNative::hkDataWorldNative
// CI hash: 0xc63f80 ??0hkDataWorldNative@@QEAA@UhkBool@@@Z
// Adapted bodies: none
#include "hkDataWorldNative_c63f80.h"

// Works with the types that are built into the program.
hkDataWorldNative::hkDataWorldNative(hkBool a_isVtableNeeded) :
    classes(NoInit())
{
    isVtableNeeded = a_isVtableNeeded;
    unk40 = nullptr;
    unk38 = nullptr;
    vtableClassRegistry = g_builtinTypeRegistry->GetVtableClassRegistry();
    classNameRegistry = g_builtinTypeRegistry->GetClassNameRegistry();
}
