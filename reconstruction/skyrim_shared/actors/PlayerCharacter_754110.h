// Source exposure: mixed (the public Fallout 4 sibling decompilation; community declarations; CrashLogger PDB names; the executable's run-time type information; the 2013 symbol map; merged units; the pinned image listing).
// Code origin: adapted from the cited sibling body, corrected to the pinned image listing
// Adapted bodies: DestroyMouseSprings, from the sibling line below; WorldLock, from the merged bshavok/bhkRigidBody.h; SendGrabReleaseEvent, from the merged bsscript/ScriptEventSourceHolder_772a90.cpp
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140ea0000_f_f4.cpp:157
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141dc0000_b_f4.cpp:53 resembles WorldLock (named by the merged bshavok/bhkWorld_109ae50.h; not opened while drafting; nothing was adapted from it; CC0-1.0)
// hkBaseObject, hkReferencedObject, hkpWorld, ahkpWorld, hkpWorldObject, hkpEntity, hkpRigidBody, hkpAction, hkpUnaryAction, hkpMouseSpringAction, bhkRefObject, bhkSerializable, bhkAction, bhkUnaryAction, bhkMouseSpringAction, bhkWorld: STANDIN EXE_RTTI; partial views, the merged Havok headers use another NiPointer than the references here
// ahkpWorld::userData, hkpSimulationIsland, hkpAction::world, hkpAction::island, hkpAction::userData, hkpAction::name, hkpUnaryAction::entity, hkpRigidBody::activate: CRASHLOGGER_PDB(59818@2026.10.24)
// hkpWorldObject::world, SetReferencedObject, AdjustRefCount, referencedObject, GetWorld1, GetWorld2, MoveToWorld, RemoveFromCurrentWorld, a_object, a_increment, a_world: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// LockForRead, UnlockForRead, LockForWrite, UnlockForWrite: SYMBOLS(tesv-2013-map)
// WorldLock, WorldLock::world, WorldLock::mode, WorldLockMode, kRead, kWrite, kReleased, a_mode: GUESS(low); as in the merged bshavok/bhkRigidBody.h
// Actor, Character, PlayerCharacter, PlayerCharacter::DestroyMouseSprings, grabSpring, grabbedObject, grabObjectWeight, grabType, GrabbingType, kNone, kNormal, kTelekinesis, PlayerFlags, playerFlags, isLoading, shouldUpdateCrosshair: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// ScriptEventSourceHolder, a_ref, TESGrabReleaseEvent::ref, TESGrabReleaseEvent::grabbed: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESGrabReleaseEvent: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); its constructor as in the merged bsscript/ScriptEventSourceHolder_772a90.h
// GetScriptEventSourceHolder, Character::UpdateCachedValueData_1405ED420, Character::UpdateMovementSpeed: CRASHLOGGER_PDB(59818@2026.10.24)
// RemoveTracked, kGrabSlot, a_slot, a_reference: GUESS(low); the function as in the merged skyrim_shared/actors/PlayerCharacter_756e50.h
// GrabSpringArray, Clear, a_free, GetRigidBody, SendGrabReleaseEvent, grabReleaseEvent, event, a_grabbed, kGrabSpringContext, unk*: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/AutoMemContext.h"
#include "bscore/BSTEventSource_9718d0.h"
#include "skyrim_shared/refs/TESObjectREFR_194880.h"

class bhkWorld;
class hkpSimulationIsland;

// The allocation context of the work on the grab springs.
constexpr std::uint32_t kGrabSpringContext = 0x31;

// The root of Havok's classes.
class hkBaseObject
{
public:
    virtual ~hkBaseObject();  // 00
};

// Havok's counted object. Partial view: the slots after the destructor are left out.
class hkReferencedObject : public hkBaseObject
{
public:
    ~hkReferencedObject() override;  // 00

    std::uint64_t unk08;  // 08
};
static_assert(sizeof(hkReferencedObject) == 0x10, "hkReferencedObject size");

class hkpWorld : public hkReferencedObject
{
};

// Havok's world with the link to its wrapper.
class ahkpWorld : public hkpWorld
{
public:
    std::uint8_t unk010[0x420];  // 010
    bhkWorld*    userData;       // 430
};
static_assert(offsetof(ahkpWorld, userData) == 0x430, "ahkpWorld::userData offset");

class hkpWorldObject : public hkReferencedObject
{
public:
    ahkpWorld* world;  // 10
};
static_assert(offsetof(hkpWorldObject, world) == 0x10, "hkpWorldObject::world offset");

class hkpEntity : public hkpWorldObject
{
};

class hkpRigidBody : public hkpEntity
{
public:
    void activate();  // callee at 0xb4aff0
};

// Something that acts on the bodies of a world. Partial view: its slots are left out.
class hkpAction : public hkReferencedObject
{
public:
    hkpWorld*            world;     // 10
    hkpSimulationIsland* island;    // 18
    std::uint64_t        userData;  // 20
    const char*          name;      // 28
};
static_assert(sizeof(hkpAction) == 0x30, "hkpAction size");

// An action on one body.
class hkpUnaryAction : public hkpAction
{
public:
    // The body the action works on.
    hkpRigidBody* GetRigidBody() const { return static_cast<hkpRigidBody*>(entity); }

    hkpEntity* entity;  // 30
};
static_assert(offsetof(hkpUnaryAction, entity) == 0x30, "hkpUnaryAction::entity offset");

class hkpMouseSpringAction : public hkpUnaryAction
{
};

// The engine's wrapper of a Havok object.
class bhkRefObject : public NiObject
{
public:
    virtual void SetReferencedObject(hkReferencedObject* a_object);  // 25
    virtual void AdjustRefCount(bool a_increment);                   // 26

    hkReferencedObject* referencedObject;  // 10
};
static_assert(offsetof(bhkRefObject, referencedObject) == 0x10, "bhkRefObject::referencedObject offset");

class bhkSerializable : public bhkRefObject
{
public:
    virtual hkpWorld* GetWorld1();                // 27
    virtual ahkpWorld* GetWorld2() const;         // 28
    virtual bool MoveToWorld(bhkWorld* a_world);  // 29
    virtual void RemoveFromCurrentWorld();        // 2A
};

class bhkAction : public bhkSerializable
{
};

class bhkUnaryAction : public bhkAction
{
};

// The spring that holds a body the player has grabbed.
class bhkMouseSpringAction : public bhkUnaryAction
{
public:
    // The body the spring pulls, if there is one.
    hkpRigidBody* GetRigidBody() const
    {
        const hkpMouseSpringAction* const action = static_cast<const hkpMouseSpringAction*>(referencedObject);
        return action ? action->GetRigidBody() : nullptr;
    }
};

// The engine's physics world.
class bhkWorld : public bhkSerializable
{
public:
    void LockForRead();     // callee at 0x104fca0
    void UnlockForRead();   // callee at 0x104fcc0
    void LockForWrite();    // callee at 0x104fce0
    void UnlockForWrite();  // callee at 0x104fd00
};

enum class WorldLockMode : std::uint32_t
{
    kRead = 0,
    kWrite = 1,
    kReleased = 2
};

// Holds a Havok world's lock for the length of a scope; a null world is not locked.
class WorldLock
{
public:
    WorldLock(ahkpWorld* a_world, WorldLockMode a_mode) : world(a_world), mode(a_mode)
    {
        if (world) {
            bhkWorld* owner = world->userData;
            if (mode == WorldLockMode::kRead) {
                if (owner) {
                    owner->LockForRead();
                }
            } else {
                if (owner) {
                    owner->LockForWrite();
                }
            }
        }
    }

    // Gives the lock back and leaves the guard released.
    ~WorldLock()
    {
        if (world) {
            bhkWorld* owner = world->userData;
            if (mode == WorldLockMode::kRead) {
                if (owner) {
                    owner->UnlockForRead();
                }
            } else {
                if (owner) {
                    owner->UnlockForWrite();
                }
            }
            world = nullptr;
            mode = WorldLockMode::kReleased;
        }
    }

private:
    ahkpWorld*    world;  // 00
    WorldLockMode mode;   // 08
};
static_assert(sizeof(WorldLock) == 0x10, "WorldLock size");

// The springs that hold the grabbed bodies. The atomic count that is released is the one of the wrapper, so the elements are NiPointer.
class GrabSpringArray : public BSTSmallArray<NiPointer<bhkMouseSpringAction>, 4>
{
public:
    void Clear(bool a_free);  // callee at 0x76a620
};
static_assert(sizeof(GrabSpringArray) == 0x30, "GrabSpringArray size");

// Tells that the player has grabbed a reference or let it go.
struct TESGrabReleaseEvent
{
    TESGrabReleaseEvent(const NiPointer<TESObjectREFR>& a_ref, bool a_grabbed) : ref(a_ref), grabbed(a_grabbed) {}

    NiPointer<TESObjectREFR> ref;      // 00
    bool                     grabbed;  // 08
};
static_assert(sizeof(TESGrabReleaseEvent) == 0x10, "TESGrabReleaseEvent size");

class ScriptEventSourceHolder
{
public:
    // Tells the listeners that a reference was grabbed or let go.
    void SendGrabReleaseEvent(const NiPointer<TESObjectREFR>& a_ref, bool a_grabbed)
    {
        const TESGrabReleaseEvent event(a_ref, a_grabbed);
        grabReleaseEvent.SendEvent(event);
    }

    std::uint8_t                        unk000[0x580];     // 000; the sources of other events
    BSTEventSource<TESGrabReleaseEvent> grabReleaseEvent;  // 580; its SendEvent is the callee at 0x76dd70
};
static_assert(offsetof(ScriptEventSourceHolder, grabReleaseEvent) == 0x580, "ScriptEventSourceHolder::grabReleaseEvent offset");

ScriptEventSourceHolder* GetScriptEventSourceHolder();  // callee at 0x1da8f0

// Partial view: the bases after the reference are counted in the gap.
class Actor : public TESObjectREFR
{
public:
    std::uint8_t unk0A0[0x210];  // 0A0
};
static_assert(sizeof(Actor) == 0x2B0, "Actor size");

class Character : public Actor
{
public:
    void UpdateCachedValueData_1405ED420();  // callee at 0x692580
    void UpdateMovementSpeed();              // callee at 0x6ae230
};

enum class GrabbingType : std::uint32_t
{
    kNone = 0,
    kNormal,
    kTelekinesis
};

// The single bits of the player.
struct PlayerFlags
{
    std::uint8_t unk0[4];                    // 0
    bool         isLoading : 1;              // 4
    bool         shouldUpdateCrosshair : 1;  // 4
};

// Partial view: the event bases after the character are counted in the gap.
class PlayerCharacter : public Character
{
public:
    void DestroyMouseSprings();                                            // compared: 0x754110
    void RemoveTracked(std::int32_t a_slot, TESObjectREFR* a_reference);  // callee at 0x756e50

    std::uint8_t    unk2B0[0x5F8];     // 2B0
    GrabSpringArray grabSpring;        // 8A8
    ObjectRefHandle grabbedObject;     // 8D8
    float           grabObjectWeight;  // 8DC
    std::uint8_t    unk8E0[0x224];     // 8E0
    GrabbingType    grabType;          // B04
    std::uint8_t    unkB08[0xE0];      // B08
    PlayerFlags     playerFlags;       // BE8
};
static_assert(offsetof(PlayerCharacter, grabSpring) == 0x8A8, "PlayerCharacter::grabSpring offset");
static_assert(offsetof(PlayerCharacter, grabbedObject) == 0x8D8, "PlayerCharacter::grabbedObject offset");
static_assert(offsetof(PlayerCharacter, grabType) == 0xB04, "PlayerCharacter::grabType offset");
static_assert(offsetof(PlayerCharacter, playerFlags) == 0xBE8, "PlayerCharacter::playerFlags offset");
