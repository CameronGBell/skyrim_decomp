// Source exposure: mixed (community headers through bscore/BSSpinLock.h and bscore/BSTEventSource_cf2b60.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; BSSpinLock::Lock adapted via bscore/BSTEventSource_cf2b60.h (MIT).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: BSSpinLock::Lock and BSSpinLock::Unlock via bscore/BSTEventSource_cf2b60.h and bscore/BSSpinLock.h (MIT), and SpinGuard_10586b0 following bscore/BSAutoLock_4cb340.h (CC0-1.0).
// Function10586b0, WorldLock_10586b0, World_10586b0, ScopedWorldLock_10586b0, SpinGuard_10586b0, Constraint_10586b0, RigidBody_10586b0, BodyOwner_10586b0, g_constraintType_10586b0, g_motionLock_10586b0: GUESS(low)
// BSSpinLock: from bscore/BSSpinLock.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSTEventSource_cf2b60.h"

struct WorldLock_10586b0
{
    void Acquire();  // callee at 0x104fce0
    void Release();  // callee at 0x104fd00
};

struct World_10586b0
{
    std::uint8_t       unk00[0x430];  // 000
    WorldLock_10586b0* lock;          // 430
};
static_assert(offsetof(World_10586b0, lock) == 0x430, "World_10586b0::lock offset");

struct ScopedWorldLock_10586b0
{
    explicit ScopedWorldLock_10586b0(World_10586b0* a_world) :
        world(a_world),
        mode(1)
    {
        if (world && world->lock) {
            world->lock->Acquire();
        }
    }

    ~ScopedWorldLock_10586b0()  // unwind callee at 0x1b3060
    {
        if (world && world->lock) {
            world->lock->Release();
        }
    }

    World_10586b0* world;  // 00
    std::uint32_t  mode;   // 08
};
static_assert(sizeof(ScopedWorldLock_10586b0) == 0x10, "ScopedWorldLock_10586b0 size");

struct SpinGuard_10586b0
{
    explicit SpinGuard_10586b0(BSSpinLock& a_lock) :
        lock(&a_lock)
    {
        lock->Lock();
    }

    ~SpinGuard_10586b0()  // unwind callee at 0x17b5d0
    {
        lock->Unlock();
    }

    BSSpinLock* lock;  // 00
};
static_assert(sizeof(SpinGuard_10586b0) == 0x08, "SpinGuard_10586b0 size");

struct Constraint_10586b0
{
    std::uint8_t unk00[0x20];  // 00
    void*        type;         // 20
};
static_assert(offsetof(Constraint_10586b0, type) == 0x20, "Constraint_10586b0::type offset");

struct RigidBody_10586b0
{
    void SetMotionType(std::uint32_t a_motionType, std::uint32_t a_activationMode, std::uint32_t a_collisionFilterUpdateMode);  // callee at 0xb4d3f0

    std::uint8_t         unk00[0x10];      // 000
    World_10586b0*       world;            // 010
    std::uint8_t         unk18[0x148];     // 018
    std::uint8_t         motionType;       // 160
    std::uint8_t         unk161[0x13F];    // 161
    Constraint_10586b0** constraints;      // 2A0
    std::uint16_t        constraintCount;  // 2A8
};
static_assert(offsetof(RigidBody_10586b0, motionType) == 0x160, "RigidBody_10586b0::motionType offset");
static_assert(offsetof(RigidBody_10586b0, constraints) == 0x2A0, "RigidBody_10586b0::constraints offset");
static_assert(offsetof(RigidBody_10586b0, constraintCount) == 0x2A8, "RigidBody_10586b0::constraintCount offset");

struct BodyOwner_10586b0
{
    float GetMass() const;  // callee at 0x105c9d0

    std::uint8_t       unk00[0x10];  // 00
    RigidBody_10586b0* body;         // 10
};
static_assert(offsetof(BodyOwner_10586b0, body) == 0x10, "BodyOwner_10586b0::body offset");

extern char       g_constraintType_10586b0;  // 0x3263fc0
extern BSSpinLock g_motionLock_10586b0;      // 0x3337688

bool Function10586b0(BodyOwner_10586b0* a_self, std::uint32_t a_motionType);  // compared: 0x10586b0
