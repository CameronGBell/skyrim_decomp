// Source exposure: mixed (pinned image and community, sibling and CrashLogger PDB declarations through shared headers).
// Code origin: original reconstruction.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Objbf0fe0, input, Inputbf0fe0, unk40, Functionbf0fe0, Stepbf0fe0, Mapbf0fe0, Solvebf0fe0, solver, weights, step, world, data, pose, count, time, output, local, index, i, unk08, unk04, unk50, unk00, transforms, binding: GUESS(low) STANDIN
// hkQsTransform: from bshavok/hkaPose_aa0440.h, labelled there
// hkaSkeleton, numBones: from bshavok/hkaPose_aa0440.h, labelled there
// hkLocalArray, hkArrayBase, hkVector4: from bshavok/hkpCharacterProxy_b9f720.h and its includes, labelled there
#pragma once
#include "bshavok/hkpCharacterProxy_b9f720.h"
#include "bshavok/hkaPose_aa0440.h"

// hkaRagdollInstance::rigidBodies, hkaRagdollInstance::constraints, hkaRagdollInstance::boneToRigidBodyMap, hkaRagdollInstance::skeleton: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; follows hkaRagdollInstance_bf34e0.h with the array views compatible with hkLocalArray
// Bases left out: Mapbf0fe0 (hkReferencedObject)
struct Mapbf0fe0
{
    unsigned char unk00[0x10];
    hkArrayBase<void*> rigidBodies;
    hkArrayBase<void*> constraints;
    hkArrayBase<int> boneToRigidBodyMap;
    const hkaSkeleton* skeleton;
};

struct Stepbf0fe0
{
    int count;
    unsigned char unk04[0x14];
    float* weights;
};

struct Inputbf0fe0
{
    hkQsTransform world;
    const hkQsTransform* transforms;
    void* data;
};

void Solvebf0fe0(float, const Inputbf0fe0&, Stepbf0fe0&, void*, void*);  // callee at 0xc452c0

struct Objbf0fe0
{
    void* solver;
    unsigned char unk08[8];
    hkArrayBase<float> weights;
    Stepbf0fe0 step;
    unsigned char unk40[8];
    void* data;
    unsigned char unk50[8];
    Mapbf0fe0* binding;

    void Functionbf0fe0(float time, const hkQsTransform* pose, const hkQsTransform& world, void* output);
};

static_assert(offsetof(Objbf0fe0, binding) == 0x58, "pose binding");
static_assert(offsetof(Mapbf0fe0, skeleton) == 0x40, "skeleton");
