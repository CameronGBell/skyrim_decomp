// Source exposure: mixed (CrashLogger PDB names; compared function from the pinned image).
// Code origin: original, from the pinned image listing; class and method names from the CrashLogger PDB.
// SPDX-License-Identifier: CC0-1.0
// bhkPCollisionObject, bhkPCollisionObject::CreateClone, bhkCollisionObject, NiObject, NiCloningProcess: CRASHLOGGER_PDB(59818@2026.10.24)
// g_tlsMemTag, CollisionCloneTagScope, savedTag, CollisionMemManager, g_collisionMemManager, g_collisionMemInit, Init, AcquireBlock, GetSingleton, CopyMembers, unk08: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

extern __declspec(thread) std::uint32_t g_tlsMemTag;
extern std::uint32_t g_collisionMemInit;

struct CollisionCloneTagScope
{
    explicit CollisionCloneTagScope(std::uint32_t a_tag)
        : savedTag(g_tlsMemTag)
    {
        g_tlsMemTag = a_tag;
    }

    ~CollisionCloneTagScope()
    {
        g_tlsMemTag = savedTag;
    }

    std::uint32_t savedTag;  // 0x00
};
static_assert(sizeof(CollisionCloneTagScope) == 0x04, "CollisionCloneTagScope size");

struct CollisionMemManager
{
    void Init(std::uint32_t* a_initFlag);
    void* AcquireBlock(std::size_t a_size, std::uint32_t a_alignment, bool a_aligned);

    static CollisionMemManager* GetSingleton()
    {
        if (g_collisionMemInit != 2) {
            g_collisionMemManager.Init(&g_collisionMemInit);
        }
        return &g_collisionMemManager;
    }

    static CollisionMemManager g_collisionMemManager;
};

class NiCloningProcess;

class NiObject
{
public:
    virtual ~NiObject();
};

class bhkCollisionObject : public NiObject
{
public:
    bhkCollisionObject();
    ~bhkCollisionObject() override;

    void CopyMembers(bhkCollisionObject* a_dest, NiCloningProcess& a_cloning);

    std::uint8_t unk08[0x20];  // 0x08
};
static_assert(sizeof(bhkCollisionObject) == 0x28, "bhkCollisionObject size");

class bhkPCollisionObject : public bhkCollisionObject
{
public:
    static void* operator new(std::size_t a_size)
    {
        return CollisionMemManager::GetSingleton()->AcquireBlock(a_size, 0, false);
    }

    bhkPCollisionObject() {}

    NiObject* CreateClone(NiCloningProcess& a_cloning);  // compared: 0x1085180
};
static_assert(sizeof(bhkPCollisionObject) == 0x28, "bhkPCollisionObject size");
