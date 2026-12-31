// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/o2-fpfast.json
// Recipe reason: Floating-point comparisons in this function fold NaN-insensitive branches as produced under fast floating-point semantics.
// 0x8232f0 Owner_8232f0::Function8232f0
// CI hash: 0x8232f0 ?Function8232f0@Owner_8232f0@@QEAA_NPEAVTarget_8232f0@@@Z
// Adapted bodies: none.
// result, value: GUESS(low)
#include "Owner_8232f0.h"

// Checks whether a_target satisfies this object's range and state thresholds.
bool Owner_8232f0::Function8232f0(Target_8232f0* a_target)
{
    bool  result = true;
    float value = a_target->VFunc6();
    if (value > 0.0f && unk1C > 0.0f && value < unk24) {
        if (value < unk28) {
            result = false;
        } else if (a_target->VFunc11() != 0 || g_scale_8232f0 * unk1C > a_target->unk18) {
            result = false;
        }
    }
    return result;
}
