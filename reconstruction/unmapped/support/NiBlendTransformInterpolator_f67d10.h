// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// NiBlendTransformInterpolator, NiBlendTransformInterpolator::Update1: CRASHLOGGER_PDB(59818@2026.10.24)
// NiBlendTransform, NiBlendRotation, NiBlendSource, NiBlendDispatch, g_niBlendInvalidTime, w, x, y, z, translation, rotation, scale, invalidate, slots, update, dispatch, getSingleTime, NiBlendUpdateSingle, prepareWeights, blend, unknown00, lastTime, unknown14, flags, activeCount, unknown1B, singleSource, unknown30, singleTime: GUESS(low)
#pragma once

#include <cfloat>

struct NiBlendRotation
{
    float w, x, y, z;
};

struct NiBlendTransform
{
    float translation[3];
    NiBlendRotation rotation;
    float scale;

    void invalidate()
    {
        translation[0] = -FLT_MAX;
        rotation.x = -FLT_MAX;
        scale = -FLT_MAX;
    }
};

struct NiBlendSource;

struct NiBlendDispatch
{
    void* slots[37];
    bool (*update)(NiBlendSource*, float, void*, NiBlendTransform&);
};

struct NiBlendSource
{
    NiBlendDispatch* dispatch;
};

extern const float g_niBlendInvalidTime;

class NiBlendTransformInterpolator
{
public:
    bool Update1(float time, void* target, NiBlendTransform& output);
    bool getSingleTime(float& time) const
    {
        if (flags & 1)
            time = singleTime;
        return time != g_niBlendInvalidTime;
    }
    void prepareWeights();
    bool blend(float, void*, NiBlendTransform&);

    unsigned char unknown00[0x10];
    float lastTime;
    unsigned unknown14;
    unsigned short flags;
    unsigned char activeCount;
    unsigned char unknown1B[0xD];
    NiBlendSource* singleSource;
    unsigned unknown30;
    float singleTime;
};
