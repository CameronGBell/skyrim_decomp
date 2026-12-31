// Source exposure: mixed (the pinned image listing, CrashLogger PDB name and community declarations through hkbCharacter_ad7500.h).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkbRagdollSceneModifier: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN; only the scene update is modelled
// Adapted bodies: Next follows bshavok/SceneCharacter_afee20.h (CC0-1.0).
// CrashLogger names the class but uses an address placeholder for the method. Modify describes the pose updates here.
// Modify, ActorPose, poses, skeleton, driver, actor, pose, scene, it, index, PoseBuffer, Skeleton, RagdollDriver, Prepare, Finish, RagdollScene, Entry, key, value, entries, count, mask, skipStep, Next, PhysicsWorld, Step, SceneStepper, world, stepper, timestep: GUESS(low); names inferred from field access and calls
#pragma once

#include <cstdint>
#include "../../bshavok/hkbCharacter_ad7500.h"

class PoseBuffer;
class Skeleton;
class RagdollDriver : public hkReferencedObject
{
public:
    void Prepare(float, Skeleton*, PoseBuffer*);  // callee at 0xac6fb0
    void Finish(Skeleton*, PoseBuffer*);  // callee at 0xac8b80
};

struct ActorPose
{
    PoseBuffer* poses;   // 00
    Skeleton* skeleton;  // 08
};

struct RagdollScene
{
    struct Entry
    {
        hkbCharacter* key;  // 00
        ActorPose* value;   // 08
    };

    // Find a character starting at the requested slot.
    inline std::intptr_t Next(int index) const
    {
        for (; index <= mask; ++index) {
            if (reinterpret_cast<std::intptr_t>(entries[index].key) != -1) {
                break;
            }
        }
        return index;
    }

    Entry* entries;  // 00
    int count;       // 08
    int mask;        // 0C
    bool skipStep;   // 10
};

class PhysicsWorld
{
public:
    void Step(float);  // callee at 0xb5b0b0
};

class SceneStepper
{
public:
    virtual void Step(PhysicsWorld*, float) = 0;
};

class hkbRagdollSceneModifier : public hkReferencedObject
{
public:
    virtual void Unk_01();
    virtual void Unk_02();
    virtual void Modify(const RagdollScene& scene, float timestep);

    PhysicsWorld* world;    // 10
    SceneStepper* stepper;  // 18
};
