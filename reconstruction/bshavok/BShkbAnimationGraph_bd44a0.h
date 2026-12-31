// Source exposure: mixed (the pinned image listing and its run-time type information; community declarations; CrashLogger PDB names; the sources named in the included headers; 2013 map names and a sibling through the included headers).
// Code origin: original reconstruction from the pinned image listing; the block of the thread comes from the included allocator header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpRigidBody, hkpWorld, bhkWorld, hkaRagdollInstance, hkbRagdollDriver, BShkbAnimationGraph, NiAVObject, BSFadeNode: EXE_RTTI STANDIN; partial views
// BShkbAnimationGraph::Unk_09, BShkbAnimationGraph::rootNode, hkaRagdollInstance::rigidBodies: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// kDontDeallocFlag, kCapacityMask: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); as in the merged bshavok/bhkCharRigidBodyController_109b640.h
// NiAVObject::CollectAllHavokObjects, hkpWorld::removeEntity: CRASHLOGGER_PDB(59818@2026.10.24)
// RigidBodyArray, StackRigidBodyArray, WriteLock, Kind, kWrite, kReleased, LockForWrite, UnlockForWrite, FreeElements, GetRagdoll, getRagdoll, getWorld, IndexOf, ragdollDriver, userData: GUESS(low) STANDIN
// data, size, capacityAndFlags, localMemory, localCapacity, kNumLocalBodies, GetCapacity, GetBlockSize, kNotFound, world, kind, unk members: GUESS(low)
// bodies, ragdoll, body, lock, i, count, a_world, a_body, a_bodies, a_capacity, a_allocator, a_elements, a_count, allocator, FreeBlock: GUESS(low)
// hkBool, hkLifoAllocator, hkMemoryAllocator, hkContainerHeapAllocator, hkReferencedObject: from the included headers, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkLifoAllocator_bf6460.h"

class RigidBodyArray;
class hkpRigidBody;

class bhkWorld
{
public:
    void LockForWrite();    // callee at 0x104fce0
    void UnlockForWrite();  // callee at 0x104fd00
};

class hkpWorld
{
public:
    hkBool removeEntity(hkpRigidBody* a_body);  // callee at 0xb54d10

    std::uint8_t unk000[0x430];  // 000
    bhkWorld*    userData;       // 430
};
static_assert(offsetof(hkpWorld, userData) == 0x430, "hkpWorld::userData offset");

class hkpRigidBody
{
public:
    hkpWorld* getWorld() const { return world; }

    std::uint8_t unk00[0x10];  // 00
    hkpWorld*    world;        // 10
};
static_assert(offsetof(hkpRigidBody, world) == 0x10, "hkpRigidBody::world offset");

class NiAVObject
{
public:
    // Adds the rigid bodies of this object and of the objects below it. Works for a null object too.
    void CollectAllHavokObjects(RigidBodyArray& a_bodies);  // callee at 0x1053330
};

// The root of a model; the nodes between it and NiAVObject are left out.
class BSFadeNode : public NiAVObject
{
};

// Gives the storage of an array back.
template <class T>
inline void FreeElements(hkMemoryAllocator& a_allocator, T* a_elements, std::int32_t a_count)
{
    a_allocator.BufFree(a_elements, a_count * static_cast<std::int32_t>(sizeof(T)));
}

// An array of rigid bodies.
class RigidBodyArray
{
public:
    static constexpr std::int32_t kDontDeallocFlag = 0x80000000;
    static constexpr std::int32_t kCapacityMask = 0x3FFFFFFF;
    static constexpr std::int32_t kNotFound = -1;

    RigidBodyArray() : data(nullptr), size(0), capacityAndFlags(kDontDeallocFlag) {}
    ~RigidBodyArray()
    {
        size = 0;
        if (capacityAndFlags >= 0) {
            FreeElements(hkContainerHeapAllocator::getAllocator(), data, GetCapacity());
        }
    }

    std::int32_t GetCapacity() const { return capacityAndFlags & kCapacityMask; }

    std::int32_t IndexOf(const hkpRigidBody* a_body) const
    {
        const std::int32_t count = size;
        for (std::int32_t i = 0; i < count; ++i) {
            if (data[i] == a_body) {
                return i;
            }
        }
        return kNotFound;
    }

    hkpRigidBody** data;              // 00
    std::int32_t   size;              // 08
    std::int32_t   capacityAndFlags;  // 0C
};
static_assert(sizeof(RigidBodyArray) == 0x10, "RigidBodyArray size");

// An array of rigid bodies that starts in a block of the thread's stack allocator.
class StackRigidBodyArray : public RigidBodyArray
{
public:
    explicit StackRigidBodyArray(std::int32_t a_capacity) : localCapacity(a_capacity)
    {
        data = static_cast<hkpRigidBody**>(hkLifoAllocator::Get().Allocate(GetBlockSize(a_capacity)));
        capacityAndFlags = a_capacity | kDontDeallocFlag;
        localMemory = data;
    }
    ~StackRigidBodyArray()
    {
        // an array that never outgrew its block is emptied before the block goes back
        if (localMemory == data) {
            size = 0;
        }
        FreeBlock(localMemory, localCapacity);
    }

    // The bytes of a block for this many pointers; blocks are multiples of 128.
    static std::int32_t GetBlockSize(std::int32_t a_count) { return (a_count * static_cast<std::int32_t>(sizeof(hkpRigidBody*)) + 127) & ~127; }

    static void FreeBlock(hkpRigidBody** a_elements, std::int32_t a_count)
    {
        hkLifoAllocator& allocator = hkLifoAllocator::Get();
        allocator.Free(a_elements, GetBlockSize(a_count));
    }

    hkpRigidBody** localMemory;    // 10
    std::int32_t   localCapacity;  // 18
};

class hkaRagdollInstance : public hkReferencedObject
{
public:
    RigidBodyArray rigidBodies;  // 10
};
static_assert(offsetof(hkaRagdollInstance, rigidBodies) == 0x10, "hkaRagdollInstance::rigidBodies offset");

class hkbRagdollDriver
{
public:
    hkaRagdollInstance* getRagdoll() const;  // callee at 0xac6cb0
};

// Holds the write lock of the game's world object that belongs to a physics world.
// The write side only of the lock that bshavok/bhkWorld_104d480.h shows with both modes; kind is what that lock switches on.
class WriteLock
{
public:
    enum Kind : std::int32_t
    {
        kWrite = 1,
        kReleased
    };

    explicit WriteLock(hkpWorld* a_world) : world(a_world), kind(kWrite)
    {
        if (world && world->userData) {
            world->userData->LockForWrite();
        }
    }
    ~WriteLock()
    {
        if (world) {
            if (world->userData) {
                world->userData->UnlockForWrite();
            }
            world = nullptr;
            kind = kReleased;
        }
    }

    hkpWorld* world;  // 00
    Kind      kind;   // 08
};

class BShkbAnimationGraph
{
public:
    static constexpr std::int32_t kNumLocalBodies = 30;

    virtual ~BShkbAnimationGraph();  // 00
    virtual void Unk_01();           // 01
    virtual void Unk_02();           // 02
    virtual void Unk_03();           // 03
    virtual void Unk_04();           // 04
    virtual void Unk_05();           // 05
    virtual void Unk_06();           // 06
    virtual void Unk_07();           // 07
    virtual void Unk_08();           // 08
    virtual void Unk_09();           // 09; compared: 0xbd44a0

    hkaRagdollInstance* GetRagdoll() const
    {
        if (!ragdollDriver) {
            return nullptr;
        }
        return ragdollDriver->getRagdoll();
    }

    std::uint8_t      unk008[0xE8];   // 008
    hkbRagdollDriver* ragdollDriver;  // 0F0
    std::uint8_t      unk0F8[0x120];  // 0F8
    BSFadeNode*       rootNode;       // 218
};
static_assert(offsetof(BShkbAnimationGraph, ragdollDriver) == 0xF0, "BShkbAnimationGraph::ragdollDriver offset");
static_assert(offsetof(BShkbAnimationGraph, rootNode) == 0x218, "BShkbAnimationGraph::rootNode offset");
