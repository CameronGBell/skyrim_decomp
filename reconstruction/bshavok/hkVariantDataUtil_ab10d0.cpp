// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xab10d0 hkVariantDataUtil::StoreInteger
// CI hash: 0xab10d0 ?StoreInteger@hkVariantDataUtil@@SAXAEBVhkClassMember@@PEAXH@Z
// Adapted bodies: none
#include "hkVariantDataUtil_ab10d0.h"

// Stores the number in as many bytes as the member has.
void hkVariantDataUtil::StoreInteger(const hkClassMember& a_member, void* a_address, std::int32_t a_value)
{
    switch (a_member.GetSizeInBytes()) {
    case 1:
        *static_cast<std::int8_t*>(a_address) = static_cast<std::int8_t>(a_value);
        break;
    case 2:
        *static_cast<std::int16_t*>(a_address) = static_cast<std::int16_t>(a_value);
        break;
    case 4:
        *static_cast<std::int32_t*>(a_address) = a_value;
        break;
    }
}
