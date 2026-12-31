// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (the pinned image listing, community declarations through hkDataArrayNative_1a18ae8.h and hkDataWorldNative_c64120.h).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xc64f90 hkDataArrayNative::WrapElement
// CI hash: 0xc64f90 ?WrapElement@hkDataArrayNative@@QEBAPEAXH@Z
// Adapted bodies: none.
#include "hkDataArrayNative_c64f90.h"

// Resolve a pointer, an inline object or an existing variant before wrapping it.
void* hkDataArrayNative::WrapElement(std::int32_t a_index) const
{
    NativeVariant item = { nullptr, nullptr };
    switch (type) {
    case 0x14:
        item = ResolveNative(elementClass, *static_cast<const void* const*>(At(a_index)), world->GetVtableClassRegistry(), world->GetClassNameRegistry());
        break;
    case 0x19:
        item = ResolveNative(elementClass, At(a_index), world->GetVtableClassRegistry(), world->GetClassNameRegistry());
        break;
    case 0x1C:
        item = *static_cast<const NativeVariant*>(At(a_index));
        break;
    }
    if (item.object && item.type) {
        return WrapNative(item, world);
    }
    return nullptr;
}
