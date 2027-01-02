// Source exposure: mixed (the pinned image listing and its reflection data; CommonLibSSE-NG declarations, CrashLogger PDB names, 2013 map names and sibling decompilation code through the included headers).
// Code origin: original reconstruction from the pinned image listing; the settings follow the merged bshavok/hkbRigidBodyRagdollControlsModifier_b16e40.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkaKeyFrameHierarchyUtilityControlData, hierarchyGain, velocityDamping, accelerationGain, velocityGain, positionGain, positionMaxLinearVelocity, positionMaxAngularVelocity, snapGain, snapMaxLinearVelocity, snapMaxAngularVelocity, snapMaxLinearDistance, snapMaxAngularDistance: OBSERVED; names and offsets from the image's reflection data
// hkaKeyFrameHierarchyUtilityControlData is declared again here: the merged header with it brings another hkArray than hkaRagdollInstance_bf34e0.h.
// Objbf0bb0: GUESS(low) STANDIN; the class whose destructor is the merged bshavok/ArrayOwner_bf0ed0, with typed members
// KeyframedBodies, numBodies, bodies, parentIndices, unk18, unk20, BodyStatebf0bb0, position, rotation, linearVelocity, angularVelocity, settings, settingsOfBody, keyframed, states, ragdoll, parentBodies, RecordStates, a_ragdoll, a_bodies, a_states: GUESS(low)
// hkaRagdollInstance, hkaSkeleton, hkArray, hkReferencedObject: from hkaRagdollInstance_bf34e0.h, labelled there; hkVector4: from hkReferencedObject_af3a50.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>
#include <new>

#include "bshavok/hkaRagdollInstance_bf34e0.h"

// How strongly bodies are pulled towards the positions of an animation.
struct hkaKeyFrameHierarchyUtilityControlData
{
    // Fills in the starting settings.
    hkaKeyFrameHierarchyUtilityControlData() :
        hierarchyGain(0.17f),
        velocityDamping(0.0f),
        accelerationGain(1.0f),
        velocityGain(0.6f),
        positionGain(0.05f),
        positionMaxLinearVelocity(1.4f),
        positionMaxAngularVelocity(1.8f),
        snapGain(0.1f),
        snapMaxLinearVelocity(0.3f),
        snapMaxAngularVelocity(0.3f),
        snapMaxLinearDistance(0.03f),
        snapMaxAngularDistance(0.1f)
    {}

    float hierarchyGain;               // 00
    float velocityDamping;             // 04
    float accelerationGain;            // 08
    float velocityGain;                // 0C
    float positionGain;                // 10
    float positionMaxLinearVelocity;   // 14
    float positionMaxAngularVelocity;  // 18
    float snapGain;                    // 1C
    float snapMaxLinearVelocity;       // 20
    float snapMaxAngularVelocity;      // 24
    float snapMaxLinearDistance;       // 28
    float snapMaxAngularDistance;      // 2C
};
static_assert(sizeof(hkaKeyFrameHierarchyUtilityControlData) == 0x30, "hkaKeyFrameHierarchyUtilityControlData size");

// The bodies that follow an animation, and for each of them the body it hangs from.
struct KeyframedBodies
{
    // Leaves the number and the first two pointers unset.
    KeyframedBodies() :
        unk18(nullptr),
        unk20(nullptr)
    {}

    std::int32_t               numBodies;      // 00
    hkReferencedObject* const* bodies;         // 08
    const std::int16_t*        parentIndices;  // 10
    const void*                unk18;          // 18
    const void*                unk20;          // 20
};
static_assert(sizeof(KeyframedBodies) == 0x28, "KeyframedBodies size");

// Where a body is and how it moves; the members are the ones that the merged unmapped/support/Ownerc45260_c45260 fills in.
struct BodyStatebf0bb0
{
    hkVector4 position;         // 00
    hkVector4 rotation;         // 10, a quaternion
    hkVector4 linearVelocity;   // 20
    hkVector4 angularVelocity;  // 30
};
static_assert(sizeof(BodyStatebf0bb0) == 0x40, "BodyStatebf0bb0 size");

// Copies where the bodies are and how they move into a_states.
void RecordStates(const KeyframedBodies& a_bodies, BodyStatebf0bb0* a_states);  // callee at 0xc45260, matched as Ownerc45260::Functionc45260 in unmapped/support/Ownerc45260_c45260

// Drives the bodies of a ragdoll towards the pose of an animation.
class Objbf0bb0
{
public:
    explicit Objbf0bb0(hkaRagdollInstance* a_ragdoll);  // compared: 0xbf0bb0

    hkArray<hkaKeyFrameHierarchyUtilityControlData> settings;        // 00
    hkArray<std::int32_t>                           settingsOfBody;  // 10
    KeyframedBodies                                 keyframed;       // 20
    hkArray<BodyStatebf0bb0>                        states;          // 48
    hkaRagdollInstance*                             ragdoll;         // 58
    hkArray<std::int16_t>                           parentBodies;    // 60
};
static_assert(offsetof(Objbf0bb0, states) == 0x48, "Objbf0bb0::states offset");
static_assert(sizeof(Objbf0bb0) == 0x70, "Objbf0bb0 size");
