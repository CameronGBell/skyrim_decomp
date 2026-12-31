// Source exposure: mixed (the pinned image listing and its run-time type information; through hkBuiltinTypeRegistry_c641a0.h, hkReferencedObject_aac9a0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xc641a0 hkDataWorldNative::NewObject
// CI hash: 0xc641a0 ?NewObject@hkDataWorldNative@@QEAAPEAXAEBVhkDataClass@@@Z
// Adapted bodies: none
#include "hkDataWorldNative_c641a0.h"

// Makes an object of this class: all zero at first, then set up by its constructor when that is known.
void* hkDataWorldNative::NewObject(const hkDataClass& a_class)
{
    hkClassNameRegistry* registry = classNameRegistry;
    const hkClass*       objectClass = registry->GetClassByName(a_class.GetName());
    NativeObject   object;
    const std::int32_t size = objectClass->GetObjectSize();
    object.object = GetMemoryRouter().heap->BlockAlloc(size);
    object.objectClass = objectClass;
    if (object.object) {
        ClearMemory(object.object, 0, objectClass->GetObjectSize());
        const hkTypeInfo* typeInfo = g_builtinTypeRegistry->GetTypeInfoRegistry()->GetTypeInfo(a_class.GetName());
        if (typeInfo) {
            typeInfo->FinishLoadedObject(object.object, 0);
        }
    }
    return object.Wrap(this);
}
