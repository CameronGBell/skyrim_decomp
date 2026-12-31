// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none
// 0xf27c90 Functionf27c90
// CI hash: 0xf27c90 ?Functionf27c90@@YA_NPEAUOwnerf27c90@@@Z

#include "FreeFunction_f27c90.h"

// Finds the minimum and maximum of three scalar projections.
static inline void FindMinMax3_f27c90(float v0, float v1, float v2, float& minOut, float& maxOut)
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

// Tests swept overlap along the cross-product axis unk17C x unk188 against unk1D4 over step unk24C.
bool Functionf27c90(Ownerf27c90* a_owner)
{
    a_owner->unk194 = a_owner->unk17C.Cross(a_owner->unk188);
    a_owner->unk1C8 = a_owner->unk194.Dot(a_owner->unkE0);
    a_owner->unk1CC = a_owner->unk194.Dot(a_owner->unkEC);
    a_owner->unk1D4 = a_owner->unk194.Dot(a_owner->unk40);
    a_owner->unk1D8 = a_owner->unk194.Dot(a_owner->unk4C);

    float minVal;
    float maxVal;
    FindMinMax3_f27c90(0.0f, a_owner->unk1C8, a_owner->unk1CC, minVal, maxVal);

    if (a_owner->unk1D4 > maxVal) {
        if (a_owner->unk1D8 * a_owner->unk24C + a_owner->unk1D4 > maxVal) {
            return false;
        }
        return true;
    }
    if (a_owner->unk1D4 >= minVal || a_owner->unk1D8 * a_owner->unk24C + a_owner->unk1D4 >= minVal) {
        return true;
    }
    return false;
}
