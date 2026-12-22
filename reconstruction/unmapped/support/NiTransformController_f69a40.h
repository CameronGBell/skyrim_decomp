// Source exposure: mixed (CrashLogger PDB names and the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing; names from CrashLogger PDB as labelled.
// SPDX-License-Identifier: CC0-1.0
// NiTransformController, NiTransformInterpolator, NiQuaternion, NiMatrix3, NiPoint3, NiQuatTransform: CRASHLOGGER_PDB(59818@2026.10.24)
// TransformHeapManager, TransformTargetNode, CreatePoseInterpolator, FromRotation, InitHeap, RequestBlock, g_transformHeap, g_transformHeapState, data, w, x, y, z, translate, rotate, scale, localRotate48, localTranslate6C, localScale78, target38, unk00, unk08, unk48: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct TransformHeapManager
{
    void  InitHeap(std::uint32_t* a_state);                                              // external: 0xcde810
    void* RequestBlock(std::size_t a_size, std::uint32_t a_align, bool a_alignRequested);  // external: 0xcde250
};

extern TransformHeapManager g_transformHeap;       // external: 0x369a810
extern std::uint32_t        g_transformHeapState;  // external: 0x369ac98

struct NiMatrix3
{
    float data[9];  // 00
};
static_assert(sizeof(NiMatrix3) == 0x24, "NiMatrix3 size");

struct NiPoint3
{
    float x;  // 00
    float y;  // 04
    float z;  // 08
};
static_assert(sizeof(NiPoint3) == 0x0C, "NiPoint3 size");

struct NiQuaternion
{
    void FromRotation(const NiMatrix3& a_rot);  // external: 0xef9250

    float w;  // 00
    float x;  // 04
    float y;  // 08
    float z;  // 0C
};
static_assert(sizeof(NiQuaternion) == 0x10, "NiQuaternion size");

struct NiQuatTransform
{
    NiQuatTransform(float a_tx, float a_ty, float a_tz, const NiQuaternion& a_rotate, float a_scale)
    {
        translate.x = a_tx;
        translate.y = a_ty;
        translate.z = a_tz;
        rotate      = a_rotate;
        scale       = a_scale;
    }

    NiPoint3     translate;  // 00
    NiQuaternion rotate;     // 0C
    float        scale;      // 1C
};
static_assert(sizeof(NiQuatTransform) == 0x20, "NiQuatTransform size");

class TransformTargetNode
{
public:
    std::uint8_t unk00[0x48];       // 00
    NiMatrix3    localRotate48;     // 48
    NiPoint3     localTranslate6C;  // 6C
    float        localScale78;      // 78
};
static_assert(offsetof(TransformTargetNode, localRotate48) == 0x48, "TransformTargetNode::localRotate48 offset");
static_assert(offsetof(TransformTargetNode, localTranslate6C) == 0x6C, "TransformTargetNode::localTranslate6C offset");
static_assert(offsetof(TransformTargetNode, localScale78) == 0x78, "TransformTargetNode::localScale78 offset");

class NiTransformInterpolator
{
public:
    static void* operator new(std::size_t a_size)
    {
        if (g_transformHeapState != 2u)
        {
            g_transformHeap.InitHeap(&g_transformHeapState);
        }
        return g_transformHeap.RequestBlock(a_size, 0u, false);
    }

    explicit NiTransformInterpolator(const NiQuatTransform& a_pose);  // external: 0xf637d0

    std::uint8_t unk00[0x48];  // 00
};
static_assert(sizeof(NiTransformInterpolator) == 0x48, "NiTransformInterpolator size");

// Transform controller that snapshots its target's local transform into a new pose interpolator.
class NiTransformController
{
public:
    NiTransformInterpolator* CreatePoseInterpolator(std::uint16_t a_index);  // compared: 0xf69a40

    std::uint8_t         unk00[0x38];  // 00
    TransformTargetNode* target38;     // 38
};
static_assert(offsetof(NiTransformController, target38) == 0x38, "NiTransformController::target38 offset");
