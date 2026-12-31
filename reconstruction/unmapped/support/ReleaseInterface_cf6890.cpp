// Source exposure: mixed (the pinned image listing and the sources credited in the included headers).
// Code origin: original reconstruction using the pinned image listing and the included value and reference declarations.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh-root-includes.json
// 0xcf6890 ReleaseInterface_cf6890::ObjectRelease
// CI hash: 0xcf6890 ?ObjectRelease@ReleaseInterface_cf6890@@QEAAXPEBUTaggedValue_cf6890@@PEAX@Z
// Adapted bodies: none
#include "ReleaseInterface_cf6890.h"

// Release the payload according to the kind of value that holds it.
void ReleaseInterface_cf6890::ObjectRelease(const TaggedValue_cf6890* a_value, void* a_data)
{
    using Type = TaggedValue_cf6890::Type;
    const auto type = a_value->type & TaggedValue_cf6890::kKindMask;
    switch (static_cast<Type>(type)) {
    case Type::NarrowString:
        static_cast<GASStringNode*>(a_data)->Release();
        break;
    case Type::WideString:
        // The characters follow the counted header.
        (static_cast<WideText_cf6890*>(a_data) - 1)->Release();
        break;
    case Type::Object:
    case Type::Array:
        AsCollectedObject(a_data)->Release();
        break;
    case Type::DisplayObject: {
        auto* handle = static_cast<DisplayHandle_cf6890*>(a_data);
        if (--handle->references <= 0) {
            delete handle;
        }
        break;
    }
    default:
        break;
    }
}
