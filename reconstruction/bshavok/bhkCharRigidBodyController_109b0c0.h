// Source exposure: mixed (the pinned image listing and its run-time type information; through bhkWorld_109b0c0.h, hkpCharacterRigidBody_109aa20.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkpRigidBody, bhkCharRigidBodyController: EXE_RTTI STANDIN; only what these functions need is declared
// SetTransform, Unk00, Unk01, Unk02, Unk03, Unk04, Unk05, Unk06, Unk07, Unk08, Unk09, Unk0A, Unk0B, Unk0C, Unk0D, Unk0E, OwnerWriteLockGuard, world, isWrite, GetWorld, unk008, GetRigidBody, character: GUESS(low); offsets and sizes are from the listing
// Bases left out: hkpRigidBody (hkpEntity); bhkCharRigidBodyController (bhkCharacterController, hkpCharacterRigidBodyListener)
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkpCharacterRigidBody_109aa20.h"
#include "bhkWorld_109b0c0.h"

class hkpRigidBody
{
public:
    void SetTransform(const void* a_transform);  // callee at 0xb4cf20
};

// Holds the lock of the world behind an object for the length of a scope.
class OwnerWriteLockGuard
{
public:
    // Locks the world of the owner, if there is one.
    explicit OwnerWriteLockGuard(const bhkWorld* a_owner) :
        isWrite(1)
    {
        if (a_owner) {
            world = a_owner->GetHavokWorld();
            if (world && world->userData) {
                world->userData->LockForWrite();
            }
        } else {
            world = nullptr;
        }
    }
    // Unlocks the world.
    ~OwnerWriteLockGuard()
    {
        if (world && world->userData) {
            world->userData->UnlockForWrite();
        }
    }

    ahkpWorld*    world;    // 0
    std::uint32_t isWrite;  // 8
};

class bhkCharRigidBodyController
{
public:
    virtual void Unk00();
    virtual void Unk01();
    virtual void Unk02();
    virtual void Unk03();
    virtual void Unk04();
    virtual void Unk05();
    virtual void Unk06();
    virtual void Unk07();
    virtual void Unk08();
    virtual void Unk09();
    virtual void Unk0A();
    virtual void Unk0B();
    virtual void Unk0C();
    virtual void Unk0D();
    virtual void Unk0E();
    virtual bhkWorld* GetWorld() const;
    void SetTransform(const void* a_transform);

    // The body of the character, if there is one.
    hkpRigidBody* GetRigidBody() const { return character ? character->GetRigidBody() : nullptr; }

    std::uint8_t           unk008[0x348];  // 008
    hkpCharacterRigidBody* character;      // 350
};
