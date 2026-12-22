// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// NiBSplineCompTransformInterpolator, NiBSplineCompTransformInterpolator::Update1: CRASHLOGGER_PDB(59818@2026.10.24)
// NiBSplineCompTransformInterpolatorVector, NiBSplineCompTransformInterpolatorRotation, NiBSplineCompTransformInterpolatorValue, NiBSplineCompTransformInterpolatorSample, NiBSplineCompTransformInterpolatorSlope, NiBSplineCompTransformInterpolatorIntercept, NiBSplineCompTransformInterpolatorNormalize, NiBSplineCompTransformInterpolatorCorrection, operator=, valid, invalid, x, y, z, w, position, rotation, scale, unknown00, lastTime, unknown14, startTime, endTime, data, basis, cached, positionHandle, rotationHandle, scaleHandle, unknown5C, positionOffset, positionRange, rotationOffset, rotationRange, scaleOffset, scaleRange: GUESS(low)
#pragma once

#include <cstdint>

struct NiBSplineCompTransformInterpolatorVector
{
    float x, y, z;
};

struct NiBSplineCompTransformInterpolatorRotation
{
    float w, x, y, z;
};

struct NiBSplineCompTransformInterpolatorValue
{
    NiBSplineCompTransformInterpolatorVector position;
    NiBSplineCompTransformInterpolatorRotation rotation;
    float scale;

    NiBSplineCompTransformInterpolatorValue& operator=(const NiBSplineCompTransformInterpolatorValue& other)
    {
        position.x = other.position.x;
        position.y = other.position.y;
        position.z = other.position.z;
        rotation = other.rotation;
        scale = other.scale;
        return *this;
    }

    bool valid() const
    {
        constexpr float invalid = -3.402823466e38f;
        return scale != invalid || rotation.x != invalid || position.x != invalid;
    }
};

extern float NiBSplineCompTransformInterpolatorSlope;
extern float NiBSplineCompTransformInterpolatorIntercept;
void NiBSplineCompTransformInterpolatorSample(void* data, float time, void* values,
    unsigned dimensions, void* basis, unsigned handle, float offset, float range);

class NiBSplineCompTransformInterpolator
{
public:
    bool Update1(float time, void* target, NiBSplineCompTransformInterpolatorValue& result);

private:
    std::uint8_t unknown00[0x10];
    float lastTime;
    std::uint8_t unknown14[4];
    float startTime;
    float endTime;
    void* data;
    void* basis;
    NiBSplineCompTransformInterpolatorValue cached;
    unsigned positionHandle;
    unsigned rotationHandle;
    unsigned scaleHandle;
    std::uint8_t unknown5C[4];
    float positionOffset, positionRange;
    float rotationOffset, rotationRange;
    float scaleOffset, scaleRange;
};
