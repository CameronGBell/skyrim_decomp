// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none
// 0xf287d0 Functionf287d0
// CI hash: 0xf287d0 ?Functionf287d0@@YA_NPEAUOwnerf287d0@@@Z

#include "FreeFunction_f287d0.h"

// Finds the minimum and maximum of three scalar projections.
static inline void FindMinMax3_f287d0(float v0, float v1, float v2, float& minOut, float& maxOut)
{
    if (v2 >= v1) {
        if (v1 >= v0) {
            minOut = v0;
            maxOut = v2;
        } else if (v2 >= v0) {
            minOut = v1;
            maxOut = v2;
        } else {
            minOut = v1;
            maxOut = v0;
        }
    } else if (v2 >= v0) {
        minOut = v0;
        maxOut = v1;
    } else if (v1 >= v0) {
        minOut = v2;
        maxOut = v1;
    } else {
        minOut = v2;
        maxOut = v0;
    }
}

// Tests swept overlap along the cross-product axis unk194 x unk17C over step unk24C.
bool Functionf287d0(Ownerf287d0* a_owner)
{
    a_owner->unk1C4 = a_owner->unk194.SqrLength();
    a_owner->unk1A0 = a_owner->unk194.Cross(a_owner->unk17C);
    a_owner->unk1F4 = a_owner->unk1A0.Dot(a_owner->unkE0);
    a_owner->unk1F8 = a_owner->unk1A0.Dot(a_owner->unkEC);
    a_owner->unk1DC = a_owner->unk1A0.Dot(a_owner->unk40);
    a_owner->unk1E8 = a_owner->unk1A0.Dot(a_owner->unk4C);

    float minVal;
    float maxVal;
    FindMinMax3_f287d0(0.0f, a_owner->unk1F4, a_owner->unk1F8, minVal, maxVal);

    if (a_owner->unk1DC > maxVal) {
        if (a_owner->unk1E8 * a_owner->unk24C + a_owner->unk1DC > maxVal) {
            return false;
        }
        return true;
    }
    const float shifted = a_owner->unk1DC + a_owner->unk1C4;
    if (shifted >= minVal || a_owner->unk1E8 * a_owner->unk24C + shifted >= minVal) {
        return true;
    }
    return false;
}
