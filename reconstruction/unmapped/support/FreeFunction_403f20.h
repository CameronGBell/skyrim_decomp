// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// RTTI_403f20, NiObject_403f20, CollisionObject_403f20, RigidBody_403f20, SceneNode_403f20, WorldWrapper_403f20, PhysicsWorld_403f20, WorldWriteLock_403f20, EntityListenerBase_403f20, ContactListenerBase_403f20, RagdollListener_403f20, ListenerArray_403f20, PhysicsEntity_403f20, Visitor_403f20, Function403f20: GUESS(low) STANDIN
// g_collisionObjectRTTI_403f20, g_rigidBodyRTTI_403f20, IsKindOf_403f20, NiCast_403f20, Slot01, GetRTTI, LockForWrite, UnlockForWrite, GetContactListeners, AddContactListener, RemoveContactListener, AddEntityListener, RemoveEntityListener, name, base, unk00, unk08, unk10, unk20, unk40, unk000, unk018, unk290, collisionObject, body, entity, world, wrapper, mode, kWrite, entries, count, entityListeners, listener, removeMode, a_obj, a_rtti, a_world, a_item, a_listener, a_self, a_node: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct RTTI_403f20
{
    const char*        name;  // 00
    const RTTI_403f20* base;  // 08
};
static_assert(sizeof(RTTI_403f20) == 0x10, "RTTI_403f20 size");

extern const RTTI_403f20 g_collisionObjectRTTI_403f20;  // 0x3337690
extern const RTTI_403f20 g_rigidBodyRTTI_403f20;        // 0x3337678

class NiObject_403f20
{
public:
    virtual ~NiObject_403f20();                 // 00
    virtual void               Slot01();        // 01
    virtual const RTTI_403f20* GetRTTI() const; // 02
};

inline bool IsKindOf_403f20(const NiObject_403f20* a_obj, const RTTI_403f20* a_rtti)
{
    const RTTI_403f20* rtti = a_obj->GetRTTI();
    while (rtti != nullptr) {
        if (rtti == a_rtti) {
            return true;
        }
        rtti = rtti->base;
    }
    return false;
}

template <class T>
inline T* NiCast_403f20(NiObject_403f20* a_obj, const RTTI_403f20* a_rtti)
{
    if (a_obj == nullptr) {
        return nullptr;
    }
    return IsKindOf_403f20(a_obj, a_rtti) ? static_cast<T*>(a_obj) : nullptr;
}

struct WorldWrapper_403f20
{
    void LockForWrite();    // callee at 0x104fce0, declared only
    void UnlockForWrite();  // callee at 0x104fd00, declared only
};

struct PhysicsWorld_403f20
{
    std::uint8_t         unk000[0x430];  // 000
    WorldWrapper_403f20* wrapper;        // 430
};
static_assert(offsetof(PhysicsWorld_403f20, wrapper) == 0x430, "PhysicsWorld_403f20::wrapper offset");

struct WorldWriteLock_403f20
{
    static constexpr std::uint32_t kWrite = 1u;

    explicit WorldWriteLock_403f20(PhysicsWorld_403f20* a_world) : world(a_world), mode(kWrite)
    {
        if (world != nullptr && world->wrapper != nullptr) {
            world->wrapper->LockForWrite();
        }
    }

    ~WorldWriteLock_403f20()
    {
        if (world != nullptr && world->wrapper != nullptr) {
            world->wrapper->UnlockForWrite();
        }
    }

    PhysicsWorld_403f20* world;  // 00
    std::uint32_t        mode;   // 08
};
static_assert(sizeof(WorldWriteLock_403f20) == 0x10, "WorldWriteLock_403f20 size");

struct EntityListenerBase_403f20
{
    std::uint64_t unk00;  // 00
};
static_assert(sizeof(EntityListenerBase_403f20) == 0x08, "EntityListenerBase_403f20 size");

struct ContactListenerBase_403f20
{
    std::uint64_t unk00;  // 00
};
static_assert(sizeof(ContactListenerBase_403f20) == 0x08, "ContactListenerBase_403f20 size");

struct RagdollListener_403f20 : EntityListenerBase_403f20, ContactListenerBase_403f20
{
};
static_assert(sizeof(RagdollListener_403f20) == 0x10, "RagdollListener_403f20 size");

template <class T>
struct ListenerArray_403f20
{
    T**           entries;  // 00
    std::uint16_t count;    // 08
};
static_assert(offsetof(ListenerArray_403f20<ContactListenerBase_403f20>, count) == 0x08, "ListenerArray_403f20::count offset");

struct PhysicsEntity_403f20
{
    ListenerArray_403f20<ContactListenerBase_403f20>* GetContactListeners();                                    // callee at 0x4041b0, declared only
    void                                              AddContactListener(ContactListenerBase_403f20* a_item);   // callee at 0xb4abb0, declared only
    void                                              RemoveContactListener(ContactListenerBase_403f20* a_item);// callee at 0xb4aca0, declared only
    void                                              AddEntityListener(EntityListenerBase_403f20* a_item);     // callee at 0xb4aea0, declared only
    void                                              RemoveEntityListener(EntityListenerBase_403f20* a_item);  // callee at 0xb4af40, declared only

    std::uint64_t                                    unk00[2];         // 000
    PhysicsWorld_403f20*                             world;            // 010
    std::uint8_t                                     unk018[0x278];    // 018
    ListenerArray_403f20<EntityListenerBase_403f20>  entityListeners;  // 290
};
static_assert(offsetof(PhysicsEntity_403f20, world) == 0x10, "PhysicsEntity_403f20::world offset");
static_assert(offsetof(PhysicsEntity_403f20, entityListeners) == 0x290, "PhysicsEntity_403f20::entityListeners offset");

class RigidBody_403f20 : public NiObject_403f20
{
public:
    std::uint64_t        unk08;   // 08
    PhysicsEntity_403f20* entity; // 10
};
static_assert(offsetof(RigidBody_403f20, entity) == 0x10, "RigidBody_403f20::entity offset");

class CollisionObject_403f20 : public NiObject_403f20
{
public:
    std::uint64_t    unk08[3];  // 08
    NiObject_403f20* body;      // 20
};
static_assert(offsetof(CollisionObject_403f20, body) == 0x20, "CollisionObject_403f20::body offset");

struct SceneNode_403f20
{
    std::uint8_t     unk00[0x40];      // 00
    NiObject_403f20* collisionObject;  // 40
};
static_assert(offsetof(SceneNode_403f20, collisionObject) == 0x40, "SceneNode_403f20::collisionObject offset");

struct Visitor_403f20
{
    RagdollListener_403f20* listener;    // 00
    std::int32_t            removeMode;  // 08
};
static_assert(offsetof(Visitor_403f20, removeMode) == 0x08, "Visitor_403f20::removeMode offset");

std::uint32_t Function403f20(Visitor_403f20* a_self, SceneNode_403f20* a_node);  // compared: 0x403f20
