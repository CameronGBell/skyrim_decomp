// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none
// 0xf28d00 Functionf28d00
// CI hash: 0xf28d00 ?Functionf28d00@@YA_NPEAUOwnerf28d00@@@Z

#include "FreeFunction_f28d00.h"

// Finds the minimum and maximum of three scalar projections.
static inline void FindMinMax3_f28d00(float v0, float v1, float v2, float& minOut, float& maxOut)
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

// Tests swept overlap along the cross-product axis unkF8 x unkE0 over step unk24C.
bool Functionf28d00(Ownerf28d00* a_owner)
{
    a_owner->unk128 = a_owner->unkF8.SqrLength();
    a_owner->unk104 = a_owner->unkF8.Cross(a_owner->unkE0);
    a_owner->unk158 = a_owner->unk104.Dot(a_owner->unk17C);
    a_owner->unk15C = a_owner->unk104.Dot(a_owner->unk188);
    a_owner->unk140 = a_owner->unk104.Dot(a_owner->unk40);
    a_owner->unk14C = a_owner->unk104.Dot(a_owner->unk4C);

    float minVal;
    float maxVal;
    FindMinMax3_f28d00(a_owner->unk140, a_owner->unk158 + a_owner->unk140, a_owner->unk15C + a_owner->unk140, minVal, maxVal);

    const float upper = a_owner->unk128;
    if (minVal > upper) {
        if (a_owner->unk14C * a_owner->unk24C + minVal > upper) {
            return false;
        }
        return true;
    }
    if (maxVal >= 0.0f || a_owner->unk14C * a_owner->unk24C + maxVal >= 0.0f) {
        return true;
    }
    return false;
}
