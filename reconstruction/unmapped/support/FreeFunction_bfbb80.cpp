// Source exposure: mixed (the pinned image listing and its RTTI; declarations of the included unit header).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xbfbb80 GetVtablebfbb80
// CI hash: 0xbfbb80 ?GetVtablebfbb80@@YAPEBXXZ
// Adapted bodies: none
#include "FreeFunction_bfbb80.h"

// Reads the table from an object that is made as if it had been loaded from a file. It is never destroyed.
const void* GetVtablebfbb80()
{
    hkFinishLoadedObjectFlag flag;
    alignas(hkaBoneAttachment) std::uint8_t storage[sizeof(hkaBoneAttachment)];
    auto* object = new (storage) hkaBoneAttachment(flag);
    return *reinterpret_cast<const void* const*>(object);
}
