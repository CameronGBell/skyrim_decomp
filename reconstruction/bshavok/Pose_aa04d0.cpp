// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// 0xaa04d0 Pose_aa04d0::InitPose
// CI hash: 0xaa04d0 ?InitPose@Pose_aa04d0@@QEAAXHPEAX0@Z
#include "Pose_aa04d0.h"

// Resizes pose bone and float buffers to match the skeleton and syncs the initial pose.
void Pose_aa04d0::InitPose(std::int32_t a_mode, void*, void* a_param)
{
    const std::int32_t numBones = skeleton->numBones;
    arr18.ResizeUninit(numBones);
    arr08.ResizeUninit(numBones);
    arr28.ResizeUninit(numBones);

    if (a_mode == 1) {
        SyncModeA(a_param);
    } else {
        SyncModeB(a_param);
    }

    TypedArray_aa04d0<std::uint32_t>& floats = arr40;
    floats.ReserveExact((skeleton->numFloats + 3) & ~3);
    const std::int32_t numFloats = skeleton->numFloats;
    floats.EnsureCapacity(numFloats);
    const std::int32_t   oldSize = floats.size;
    const std::int32_t   delta = numFloats - oldSize;
    std::uint32_t* const dst = floats.data + oldSize;
    for (std::int32_t i = 0; i < delta; ++i) {
        dst[i] = 0;
    }
    floats.size = numFloats;
}
