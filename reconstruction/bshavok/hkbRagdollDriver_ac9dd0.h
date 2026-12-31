// Source exposure: mixed (the public Fallout 4 sibling decompilation; CrashLogger PDB names; through bshavok/hkbRagdollDriver_ac9350.h, community headers and the sources named there; the pinned image listing).
// Code origin: original declarations; the body in the .cpp is adapted, as said there.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkaRagdollInstance, skeleton: CRASHLOGGER_PDB(59818@2026.10.24); only what these functions need is declared, because the merged headers with this class bring another hkReferencedObject
// hkaRagdollInstance::rigidBodies, hkpRigidBody, hkpWorld, hkpRigidBody::world: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// hkaRagdollInstance::getWorld, hkaRagdollInstance::GetBoneTransform, hkaRagdollInstance::Functionbf3ed0, hkaRagdollInstance::Functionbf3c40, a_bone, a_out, a_poseWorld: GUESS(low) STANDIN; only what the units of this class need is declared
// EasyAlloc: from bshavok/hkbGeneratorOutput_ad8310.h, labelled there
// PoseWorldToModel, MapRagdollPoseToPose, unk<offset>: GUESS(low); the game's own names are not known
// a_allocator, a_numBytes, a_numBones, a_worldFromModel, a_poseWorld, a_poseModel, a_output, a_mapper, a_poseMapped: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkbRagdollDriver_ac9350.h"

class hkpWorld;

// The part of a rigid body that names the world it is in.
class hkpRigidBody : public hkReferencedObject
{
public:
    hkpWorld* world;  // 10
};

// The parts of a ragdoll instance that hold its rigid bodies and its skeleton.
class hkaRagdollInstance : public hkReferencedObject
{
public:
    // The world of the first rigid body, null without one.
    hkpWorld* getWorld() const { return rigidBodies._data[0] ? rigidBodies._data[0]->world : nullptr; }

    void GetBoneTransform(std::int32_t a_bone, hkQsTransform& a_out) const;  // callee at 0xbf4da0
    void Functionbf3ed0(hkQsTransform* a_poseWorld) const;                   // callee at 0xbf3ed0
    void Functionbf3c40(hkQsTransform* a_poseWorld) const;                   // callee at 0xbf3c40

    hkArray<hkpRigidBody*>    rigidBodies;  // 10
    std::uint8_t              unk20[0x20];  // 20
    const hkaSkeleton_bf2d40* skeleton;     // 40
};
static_assert(offsetof(hkaRagdollInstance, skeleton) == 0x40, "hkaRagdollInstance::skeleton offset");

// Takes a block that remembers its allocator and its size.
void* EasyAlloc(hkMemoryAllocator* a_allocator, std::int32_t a_numBytes);  // callee at 0xaa3a10

// Turns a pose in the world into one relative to the model.
void PoseWorldToModel(std::int32_t a_numBones, const hkQsTransform& a_worldFromModel, const hkQsTransform* a_poseWorld, hkQsTransform* a_poseModel);  // callee at 0xbf1590

// guess: carries a ragdoll pose over to the animation skeleton, taking what the mapper does not set from the output.
void MapRagdollPoseToPose(const hkQsTransform* a_poseModel, hkbGeneratorOutput& a_output, const void* a_mapper, hkQsTransform* a_poseMapped);  // callee at 0xad8860
