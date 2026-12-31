// Source exposure: mixed (the pinned image listing, its run-time type information and its class descriptions; CommonLibSSE-NG declarations; CrashLogger PDB names through hkReferencedObject_af3a50.h; one method name from a sibling).
// Code origin: original reconstruction from the pinned image listing; declarations after CommonLibSSE-NG.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkaRagdollInstance: EXE_RTTI
// clone: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0); as the unit at 0xbf3820 has it
// hkaSkeleton, rigidBodies, constraints, boneToRigidBodyMap, skeleton: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN
// name, parentIndices, bones, lockTranslation: OBSERVED; names, offsets and kinds as in the class descriptions in the image
// Bone, init, operator delete, a_rigidBodies, a_constraints, a_skeleton, a_boneToRigidBody, a_ptr, a_size: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bshavok/hkReferencedObject_af3a50.h"

// The bones of a character; only their number matters here.
struct hkaSkeleton : public hkReferencedObject
{
    // Its name, and whether its translation stays the same in animations.
    struct Bone
    {
        hkStringPtr name;             // 00
        hkBool      lockTranslation;  // 08
    };

    hkStringPtr           name;           // 10
    hkArray<std::int16_t> parentIndices;  // 18
    hkArray<Bone>         bones;          // 28
};

// The rigid bodies and constraints that stand for a skeleton in the physics world.
class hkaRagdollInstance : public hkReferencedObject
{
public:
    hkaRagdollInstance(const hkArray<hkReferencedObject*>& a_rigidBodies, const hkArray<hkReferencedObject*>& a_constraints, const hkaSkeleton* a_skeleton);
    hkaRagdollInstance(const hkArray<hkReferencedObject*>& a_rigidBodies, const hkArray<hkReferencedObject*>& a_constraints, const hkaSkeleton* a_skeleton, const hkArray<std::int32_t>& a_boneToRigidBody);
    ~hkaRagdollInstance() override;
    static void operator delete(void* a_ptr, std::size_t a_size);  // callee at 0xbe3840

    // Virtual slot 3; the merged view of the base has only the destructor, so it is not declared virtual.
    hkaRagdollInstance* clone(std::int32_t a_mode) const;  // compared: 0xbf3820

    void init(const hkArray<hkReferencedObject*>& a_rigidBodies, const hkArray<hkReferencedObject*>& a_constraints, const hkaSkeleton* a_skeleton);  // callee at 0xbf51f0

    hkArray<hkReferencedObject*> rigidBodies;         // 10
    hkArray<hkReferencedObject*> constraints;         // 20
    hkArray<std::int32_t>        boneToRigidBodyMap;  // 30
    const hkaSkeleton*           skeleton;            // 40
};
static_assert(sizeof(hkaRagdollInstance) == 0x48, "hkaRagdollInstance size");
