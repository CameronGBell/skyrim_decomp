// Source exposure: mixed (the pinned image listing and its RTTI; declarations of the included unit header).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xc49790 GetVtablec49790
// CI hash: 0xc49790 ?GetVtablec49790@@YAPEBXXZ
// Adapted bodies: none
#include "FreeFunction_c49790.h"

// Reads the table from an object that is made as if it had been loaded from a file. It is never destroyed.
const void* GetVtablec49790()
{
    hkFinishLoadedObjectFlag flag;
    alignas(hkxMesh::UserChannelInfo) std::uint8_t storage[sizeof(hkxMesh::UserChannelInfo)];
    auto* object = new (storage) hkxMesh::UserChannelInfo(flag);
    return *reinterpret_cast<const void* const*>(object);
}
