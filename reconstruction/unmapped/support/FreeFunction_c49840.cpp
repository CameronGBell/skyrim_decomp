// Source exposure: mixed (the pinned image listing and its RTTI; declarations of the included unit header).
// Code origin: reconstruction from the pinned image listing; a twin of 0xc49790 (unmapped/support/FreeFunction_c49790.cpp), for another class
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xc49840 GetVtablec49840
// CI hash: 0xc49840 ?GetVtablec49840@@YAPEBXXZ
// Adapted bodies: the compared body, the same as that of its twin 0xc49790 (unmapped/support/FreeFunction_c49790.cpp)
#include "FreeFunction_c49840.h"

// Reads the table from an object that is made as if it had been loaded from a file. It is never destroyed.
const void* GetVtablec49840()
{
    hkFinishLoadedObjectFlag flag;
    alignas(hkxScene) std::uint8_t storage[sizeof(hkxScene)];
    auto* object = new (storage) hkxScene(flag);
    return *reinterpret_cast<const void* const*>(object);
}
