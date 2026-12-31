// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xb70450 hkpConstraintDataUtil::ConvertChain
// CI hash: 0xb70450 ?ConvertChain@hkpConstraintDataUtil@@SAHPEAUConstraintLink@@PEAX1@Z
// Adapted bodies: none
#include "hkpConstraintDataUtil_b70450.h"

// Converts every link of the chain; the result joins their flags.
std::int32_t hkpConstraintDataUtil::ConvertChain(ConstraintLink* a_link, void* a_unk2, void* a_unk3)
{
    std::int32_t result = 0;
    for (; a_link->type >= kFirstModifier; a_link = a_link->next) {
        result |= ConvertLink(a_link, a_unk2, a_unk3);
    }
    return result;
}
