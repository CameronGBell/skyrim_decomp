// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xf709b0 NiTransformData::IsEqual
// Adapted bodies: none.
#include "NiTransformData_f709b0.h"

// Compare the base object and key layouts before testing each transform key.
bool NiTransformData::IsEqual(NiTransformData* other)
{
    if (!NiTransformDataEqualBase(this, other)) {
        return false;
    }

    if (rotationCount != other->rotationCount || rotationType != other->rotationType ||
        positionCount != other->positionCount || positionType != other->positionType ||
        scaleCount != other->scaleCount || scaleType != other->scaleType ||
        rotationStride != other->rotationStride || positionStride != other->positionStride ||
        scaleStride != other->scaleStride) {
        return false;
    }

    auto equalRotation = g_NiTransformDataComparisons[2][rotationType];
    for (unsigned i = 0; i < rotationCount; ++i) {
        const unsigned offset = i * rotationStride;
        if (!equalRotation(rotations + offset, other->rotations + offset)) {
            return false;
        }
    }

    auto equalPosition = g_NiTransformDataComparisons[1][positionType];
    for (unsigned i = 0; i < positionCount; ++i) {
        const unsigned offset = i * positionStride;
        if (!equalPosition(positions + offset, other->positions + offset)) {
            return false;
        }
    }

    auto equalScale = g_NiTransformDataComparisons[0][scaleType];
    for (unsigned i = 0; i < scaleCount; ++i) {
        const unsigned offset = i * scaleStride;
        if (!equalScale(scales + offset, other->scales + offset)) {
            return false;
        }
    }
    return true;
}
