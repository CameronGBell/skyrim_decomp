// Source exposure: mixed (binary-analysis of the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none
// SPDX-License-Identifier: CC0-1.0
// NiMultiTargetTransformController, targets: CRASHLOGGER_PDB(59818@2026.10.24)
// MultiTargetMemoryPool, MultiTargetMatrix3, MultiTargetVec3, MultiTargetQuat, MultiTargetQuatTransform, MultiTargetObject, MultiTargetTransformInterpolator, gMultiTargetMemoryPool, gMultiTargetPoolInitState, CreatePoseInterpolator: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class MultiTargetMemoryPool
{
public:
    void InitPool(std::uint32_t* initState);
    void* ReserveBytes(std::size_t size, std::uint32_t alignment, bool aligned);
};

extern MultiTargetMemoryPool gMultiTargetMemoryPool;
extern std::uint32_t gMultiTargetPoolInitState;

struct MultiTargetMatrix3
{
    float entries[9];
};

struct MultiTargetVec3
{
    float x;
    float y;
    float z;
};
static_assert(sizeof(MultiTargetVec3) == 0x0C, "MultiTargetVec3 size");

struct MultiTargetQuat
{
    void FromRotationMatrix(const MultiTargetMatrix3& matrix);

    float w;
    float x;
    float y;
    float z;
};
static_assert(sizeof(MultiTargetQuat) == 0x10, "MultiTargetQuat size");

struct MultiTargetQuatTransform
{
    MultiTargetQuatTransform(float tx, float ty, float tz, const MultiTargetQuat& r, float s)
    {
        translate.x = tx;
        translate.y = ty;
        translate.z = tz;
        rotate = r;
        scale = s;
    }

    MultiTargetVec3 translate;
    MultiTargetQuat rotate;
    float scale;
};
static_assert(offsetof(MultiTargetQuatTransform, rotate) == 0x0C, "rotate offset");
static_assert(offsetof(MultiTargetQuatTransform, scale) == 0x1C, "scale offset");
static_assert(sizeof(MultiTargetQuatTransform) == 0x20, "MultiTargetQuatTransform size");

struct MultiTargetObject
{
    MultiTargetQuat GetLocalRotation() const
    {
        MultiTargetQuat rot;
        rot.FromRotationMatrix(localRotate);
        return rot;
    }

    std::uint8_t unk00[0x48];
    MultiTargetMatrix3 localRotate;
    MultiTargetVec3 localTranslate;
    float localScale;
};
static_assert(offsetof(MultiTargetObject, localRotate) == 0x48, "localRotate offset");
static_assert(offsetof(MultiTargetObject, localTranslate) == 0x6C, "localTranslate offset");
static_assert(offsetof(MultiTargetObject, localScale) == 0x78, "localScale offset");

class MultiTargetTransformInterpolator
{
public:
    explicit MultiTargetTransformInterpolator(const MultiTargetQuatTransform& transform);

    static void* operator new(std::size_t size)
    {
        if (gMultiTargetPoolInitState != 2)
        {
            gMultiTargetMemoryPool.InitPool(&gMultiTargetPoolInitState);
        }
        return gMultiTargetMemoryPool.ReserveBytes(size, 0, false);
    }

    std::uint8_t unk00[0x48];
};
static_assert(sizeof(MultiTargetTransformInterpolator) == 0x48, "MultiTargetTransformInterpolator size");

class NiMultiTargetTransformController
{
public:
    MultiTargetTransformInterpolator* CreatePoseInterpolator(std::uint16_t index);

    std::uint8_t unk00[0x50];
    MultiTargetObject** targets;
};
static_assert(offsetof(NiMultiTargetTransformController, targets) == 0x50, "targets offset");
