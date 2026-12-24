// Source exposure: mixed (the pinned image listing and its RTTI; declarations of the included unit header).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0x10d2560 GetVtable10d2560
// CI hash: 0x10d2560 ?GetVtable10d2560@@YAPEBXXZ
// Adapted bodies: none
#include "FreeFunction_10d2560.h"

// Reads the table from an object that is made as if it had been loaded from a file. It is never destroyed.
const void* GetVtable10d2560()
{
    hkFinishLoadedObjectFlag flag;
    alignas(hkbSetNodePropertyCommand) std::uint8_t storage[sizeof(hkbSetNodePropertyCommand)];
    auto* object = new (storage) hkbSetNodePropertyCommand(flag);
    return *reinterpret_cast<const void* const*>(object);
}
