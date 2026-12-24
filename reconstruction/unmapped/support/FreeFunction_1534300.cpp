// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1534300 Function1534300
// CI hash: 0x1534300 ?Function1534300@@YAXIAEAUNiPoint3@@AEAM@Z
// Recipe: reconstruction/recipes/o2-fpfast.json
// Recipe reason: the square root in the normalisation is a call under the default recipe.
// Adapted bodies: none.
#include "FreeFunction_1534300.h"

// Unpacks a value packed by Function1534220 into a unit direction and the value above it.
void Function1534300(std::uint32_t a_packed, NiPoint3& a_direction, float& a_value)
{
    a_value = static_cast<float>(a_packed >> kPackedValueShift);

    a_direction.x = static_cast<float>(a_packed & kPackedAxisMask) * kPackedAxisStep * 2.0f - 1.0f;
    a_direction.y = static_cast<float>((a_packed >> kPackedAxisBits) & kPackedAxisMask) * kPackedAxisStep * 2.0f - 1.0f;
    a_direction.z =
        static_cast<float>((a_packed >> (2 * kPackedAxisBits)) & kPackedAxisMask) * kPackedAxisStep * 2.0f - 1.0f;
    a_direction.Unitize();
}
