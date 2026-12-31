// Source exposure: mixed (community headers; the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x18b090 ExtraAttachedArrows3D::IsNotEqual
// CI hash: 0x18b090 ?IsNotEqual@ExtraAttachedArrows3D@@UEBA_NPEBVBSExtraData@@@Z
// Adapted bodies: none
#include "ExtraAttachedArrows3D_18b090.h"

// Returns true when the two records hold a different number of arrows or any pair of arrows differs.
bool ExtraAttachedArrows3D::IsNotEqual(const BSExtraData* a_rhs) const
{
    const ExtraAttachedArrows3D* other = static_cast<const ExtraAttachedArrows3D*>(a_rhs);
    const std::uint32_t entryCount = count;
    bool equal = false;
    if (other->count == entryCount) {
        equal = true;
        for (std::uint32_t i = 0; i < entryCount && equal; ++i) {
            if (!(entries[i] == other->entries[i])) {
                equal = false;
            }
        }
    }
    return !equal;
}
