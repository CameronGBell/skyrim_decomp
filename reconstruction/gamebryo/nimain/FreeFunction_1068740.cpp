// Source exposure: mixed (the pinned image listing; names through the included headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1068740 Function1068740
// CI hash: 0x1068740 ?Function1068740@@YA_NPEBVhkpShape@@_N1H@Z
// Adapted bodies: none
#include "FreeFunction_1068740.h"

// Whether a shape that need not be checked is to pass anyway.
inline bool IsForced(bool a_check, bool a_force)
{
    return !a_check && a_force;
}

// The material of one part of a shape, or of the whole shape without a key.
inline std::uint32_t GetMaterial(BhkShape* a_wrapper, std::int32_t a_shapeKey)
{
    constexpr std::int32_t kNoShapeKey = -1;

    if (a_shapeKey != kNoShapeKey) {
        return Function1082f40(a_wrapper, a_shapeKey);
    }
    return a_wrapper->materialID;
}

// Forced gives true. A checked shape with a wrapper gives whether its material fails Function10542b0; otherwise the check flag.
bool Function1068740(const hkpShape* a_shape, bool a_check, bool a_force, std::int32_t a_shapeKey)
{
    if (IsForced(a_check, a_force)) {
        return true;
    }
    if (a_check && a_shape) {
        BhkShape* wrapper = reinterpret_cast<BhkShape*>(a_shape->userData);
        if (wrapper) {
            return !Function10542b0(GetMaterial(wrapper, a_shapeKey));
        }
    }
    return a_check;
}
