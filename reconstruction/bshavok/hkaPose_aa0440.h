// Source exposure: mixed (the pinned image listing and its run-time type information; CommonLibSSE-NG declarations; sibling declarations through hkBool.h; through hkpCdBody_b3fce0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkaSkeleton: EXE_RTTI STANDIN; only what these functions need is declared
// hkQsTransform::translation, hkQsTransform::rotation, hkQsTransform::scale: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// hkQsTransform: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; only what these functions need is declared
// unk00, numBones, hkaPose, GetModelSpaceAabb, SyncModelSpace, skeleton, modelPose: GUESS(low); offsets and sizes are from the listing
// Bases left out: hkaSkeleton (hkReferencedObject)
// parentIndices, bones, Bone, name, lockTranslation: OBSERVED; names and offsets as in bshavok/hkaRagdollInstance_bf34e0.h, which has the bones as an array object and the bone's name as a string class
// referencePose: OBSERVED; as in bshavok/hkaSkeleton_bfb070.h
// ResetPose, unk48, floatCount, localPose, boneFlags, localDirty, modelDirty, floats: GUESS(low); roles inferred from the pose reset
// a_skeleton, a_array, a_size, a_fill, capacity, doubled, added, numAdded, i, boneRoom, numFloats, kDontDeallocate: GUESS(low)
// hkaPose::getSyncedPoseModelSpace: CRASHLOGGER_PDB(59818@2026.10.24)
// hkBool: declared and labelled in bshavok/hkBool.h
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkpCdBody_b3fce0.h"
#include "hkBool.h"

struct hkQsTransform
{
    hkVector4 translation;  // 00
    hkVector4 rotation;     // 10
    hkVector4 scale;        // 20
};
class hkaSkeleton
{
public:
    // Its name, and whether its translation stays the same in animations.
    struct Bone
    {
        const char* name;             // 00
        hkBool      lockTranslation;  // 08
    };

    std::uint8_t unk00[0x18];  // 00
    hkArray<std::int16_t> parentIndices;  // 18
    const Bone*  bones;        // 28
    std::int32_t numBones;     // 30
    hkArray<hkQsTransform> referencePose;  // 38
    std::uint8_t unk48[0x18];  // 48
    std::int32_t floatCount;   // 60
};
// Sets the count of a float array, after making room when needed, and fills the new places.
// force-inline, as the enqueue functions in bshavok/hkbEventQueue_bd0690.h: Havok marks its small array helpers that way.
__forceinline void SetArraySize(hkArray<float>& a_array, std::int32_t a_size, float a_fill)
{
    const std::int32_t capacity = a_array._capacityAndFlags & 0x3FFFFFFF;
    if (capacity < a_size) {
        const std::int32_t doubled = capacity * 2;
        ReserveArray(g_containerHeapAllocator, &a_array, a_size < doubled ? doubled : a_size, sizeof(float));
    }
    const std::int32_t numAdded = a_size - a_array._size;
    float*             added = a_array._data + a_array._size;
    for (std::int32_t i = 0; i < numAdded; i++) {
        added[i] = a_fill;
    }
    a_array._size = a_size;
}

class hkaPose
{
public:
    // Makes room for every bone and float channel of the skeleton; the transforms are left unset.
    // As the merged bshavok/hkbBlenderGenerator_b01500.h has it for node classes:
    // hot path: Havok makes a pose for a single calculation and inlines its constructor there.
    __forceinline explicit hkaPose(const hkaSkeleton* a_skeleton) :
        skeleton(a_skeleton),
        localPose{ nullptr, 0, kDontDeallocate },
        modelPose{ nullptr, 0, kDontDeallocate },
        boneFlags{ nullptr, 0, kDontDeallocate },
        localDirty(false),
        modelDirty(false),
        floats{ nullptr, 0, kDontDeallocate }
    {
        const std::int32_t numBones = skeleton->numBones;
        const std::int32_t boneRoom = (numBones + 3) & ~3;
        ReserveExactly(modelPose, boneRoom);
        ReserveExactly(localPose, boneRoom);
        ReserveExactly(boneFlags, boneRoom);
        SetArraySize(modelPose, numBones);
        SetArraySize(localPose, numBones);
        SetArraySize(boneFlags, numBones);
        const std::int32_t numFloats = skeleton->floatCount;
        ReserveExactly(floats, (numFloats + 3) & ~3);
        SetArraySize(floats, numFloats, 0.0f);
    }
    ~hkaPose();  // callee at 0xad6f80

    hkArray<hkQsTransform>& getSyncedPoseModelSpace();  // callee at 0xa9f100

    void GetModelSpaceAabb(hkAabb& a_out) const;
    void SyncModelSpace() const;  // callee at 0xa9f4e0
    void ResetPose();

    const hkaSkeleton*     skeleton;     // 00
    hkArray<hkQsTransform> localPose;    // 08
    hkArray<hkQsTransform> modelPose;    // 18
    hkArray<std::int32_t>  boneFlags;    // 28
    hkBool                 localDirty;   // 38
    hkBool                 modelDirty;   // 39
    hkArray<float>         floats;       // 40

    // Marks an array that does not own its memory.
    static constexpr std::int32_t kDontDeallocate = static_cast<std::int32_t>(0x80000000u);
};
