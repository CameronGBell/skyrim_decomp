// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none
// 0xf27a80 Functionf27a80
// CI hash: 0xf27a80 ?Functionf27a80@@YA_NPEAUOwnerf27a80@@@Z

#include "FreeFunction_f27a80.h"

// Finds the minimum and maximum of three scalar projections.
static inline void FindMinMax3_f27a80(float v0, float v1, float v2, float& minOut, float& maxOut)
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

// Tests swept overlap along the cross-product axis unkE0 x unkEC against [0, 0] over step unk24C.
bool Functionf27a80(Ownerf27a80* a_owner)
{
    a_owner->unkF8 = a_owner->unkE0.Cross(a_owner->unkEC);
    a_owner->unk12C = a_owner->unkF8.Dot(a_owner->unk17C);
    a_owner->unk130 = a_owner->unkF8.Dot(a_owner->unk188);
    a_owner->unk138 = a_owner->unkF8.Dot(a_owner->unk40);
    a_owner->unk13C = a_owner->unkF8.Dot(a_owner->unk4C);

    float minVal;
    float maxVal;
    FindMinMax3_f27a80(
        a_owner->unk138,
        a_owner->unk12C + a_owner->unk138,
        a_owner->unk130 + a_owner->unk138,
        minVal,
        maxVal);

    if (minVal > 0.0f) {
        if (a_owner->unk13C * a_owner->unk24C + minVal > 0.0f) {
            return false;
        }
        return true;
    }
    if (maxVal >= 0.0f || a_owner->unk13C * a_owner->unk24C + maxVal >= 0.0f) {
        return true;
    }
    return false;
}
