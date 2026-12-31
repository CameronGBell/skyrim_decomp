// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names; through hkpCdBody_b3fce0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkpContactListener, hkpEntity, hkpWorld, hkpGunProjectile: EXE_RTTI STANDIN; only what these functions need is declared
// hkpEntity::world, hkpContactPointEvent, hkpCollisionEvent, contactPointCallback, collisionAddedCallback, collisionRemovedCallback: CRASHLOGGER_PDB(59818@2026.10.24)
// AddContactListener, RemoveContactListener, removeEntity, SetListening, DestroyThis, Destroy, kListening, flags, body: GUESS(low); offsets and sizes are from the listing
// Bases left out: hkpWorld (hkReferencedObject); hkpEntity (hkpWorldObject)
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkpCdBody_b3fce0.h"

class hkpEntity;

class hkpWorld
{
public:
    hkBool removeEntity(hkpEntity* a_entity);  // callee at 0xb54d10
};

struct hkpContactPointEvent;
struct hkpCollisionEvent;

// Only the first functions of its table.
class hkpContactListener
{
public:
    virtual void contactPointCallback(const hkpContactPointEvent& a_event);   // 00
    virtual void collisionAddedCallback(const hkpCollisionEvent& a_event);    // 01
    virtual void collisionRemovedCallback(const hkpCollisionEvent& a_event);  // 02
    virtual ~hkpContactListener();                                            // 03
};

class hkpEntity : public hkReferencedObject
{
public:
    void AddContactListener(hkpContactListener* a_listener);     // callee at 0xb4aea0
    void RemoveContactListener(hkpContactListener* a_listener);  // callee at 0xb4af40

    hkpWorld* world;  // 10
};

// A body that a gun has fired; it can listen to the contacts of the body.
class hkpGunProjectile : public hkReferencedObject, public hkpContactListener
{
public:
    enum : std::uint8_t
    {
        kListening = 0x04
    };

    virtual ~hkpGunProjectile();

    void SetListening(bool a_isListening);
    void DestroyThis();
    void Destroy();  // callee at 0xba87b0

    std::uint8_t flags;  // 18
    hkpEntity*   body;   // 20
};
