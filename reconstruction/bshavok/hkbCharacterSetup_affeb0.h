// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names; CommonLibSSE-NG declarations; through hkpCdBody_b3fce0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkaSkeleton, hkaMirroredSkeleton, hkbCharacterSetup: EXE_RTTI STANDIN; only what these functions need is declared
// hkbCharacterSetup::data: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// hkRefPtr: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; only what these functions need is declared
// hkbCharacterSetup::mirroredSkeleton: CRASHLOGGER_PDB(59818@2026.10.24)
// SetBonePairMap, SetAllBoneInvariants, a_poseModelSpace, unk10, MirroredSkeletonInfo, mirrorAxis, bonePairMap, CharacterData, unk00, mirroredSkeletonInfo, SetAndTakeReference, object, GetMirroredSkeleton, skeleton, unk28, pairs, parentIndices, numBones, rotations, annotationTable, annotationCount, annotationMask, unk48: GUESS(low); offsets and sizes are from the listing
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkpCdBody_b3fce0.h"

class hkaSkeleton;
struct hkQsTransform;

class hkaMirroredSkeleton : public hkReferencedObject
{
public:
    explicit hkaMirroredSkeleton(const hkaSkeleton* a_skeleton);  // callee at 0xbfbdd0

    void SetBonePairMap(const std::int16_t* a_pairs, std::int32_t a_numPairs);      // callee at 0xbfc6e0
    void SetAllBoneInvariants(const hkVector4& a_axis, float a_tolerance);  // compared: 0xbfc170
    // The same with the reference pose in model space.
    void SetAllBoneInvariants(const hkVector4& a_axis, float a_tolerance, const hkQsTransform* a_poseModelSpace);  // callee at 0xbfc410

    std::int16_t*      pairs;            // 10
    const hkaSkeleton* skeleton;         // 18
    void*              parentIndices;    // 20
    std::int32_t       numBones;         // 28
    void*              rotations;        // 30
    void*              annotationTable;  // 38
    std::int32_t       annotationCount;  // 40
    std::int32_t       annotationMask;   // 44
    std::uint8_t       unk48[0x8];       // 48
};

class MirroredSkeletonInfo : public hkReferencedObject
{
public:
    hkVector4             mirrorAxis;   // 10
    hkArray<std::int16_t> bonePairMap;  // 20
};

struct CharacterData
{
    std::uint8_t          unk00[0xA0];           // 00
    MirroredSkeletonInfo* mirroredSkeletonInfo;  // A0
};

// Holds one reference to an object.
template <class T>
struct hkRefPtr
{
    // Takes over the reference that the caller has.
    void SetAndTakeReference(T* a_object)
    {
        if (object && object != a_object) {
            object->RemoveReference();
        }
        object = a_object;
    }

    T* object;  // 0
};

class hkbCharacterSetup : public hkReferencedObject
{
public:
    hkaMirroredSkeleton* GetMirroredSkeleton();

    std::uint8_t                  unk10[0x10];       // 10
    const hkaSkeleton*            skeleton;          // 20
    std::uint8_t                  unk28[0x18];       // 28
    CharacterData*                data;              // 40
    hkRefPtr<hkaMirroredSkeleton> mirroredSkeleton;  // 48
};
