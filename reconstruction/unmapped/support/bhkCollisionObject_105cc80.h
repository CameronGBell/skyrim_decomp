// Source exposure: mixed (CrashLogger PDB names and the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing; names from CrashLogger PDB as labelled.
// SPDX-License-Identifier: CC0-1.0
// bhkCollisionObject, bhkCollisionObject::CreateClone, bhkNiCollisionObject: CRASHLOGGER_PDB(59818@2026.10.24)
// CollisionMemScope, CollisionHeapManager, CollisionCloningProcess, InitHeap, GetMem, CopyMembers, g_collisionMemCtx, g_collisionHeapManager, g_collisionHeapInitState, savedCtx, unk08: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

extern __declspec(thread) std::uint32_t g_collisionMemCtx;  // external: tls:0x768

struct CollisionMemScope
{
    explicit CollisionMemScope(std::uint32_t a_ctx) : savedCtx(g_collisionMemCtx)
    {
        g_collisionMemCtx = a_ctx;
    }

    ~CollisionMemScope()
    {
        g_collisionMemCtx = savedCtx;
    }

    std::uint32_t savedCtx;
};

class CollisionHeapManager
{
public:
    void  InitHeap(std::uint32_t* a_state);                                         // external: 0xcde810
    void* GetMem(std::size_t a_size, std::uint32_t a_align, bool a_alignRequested); // external: 0xcde250
};

extern CollisionHeapManager g_collisionHeapManager;    // external: 0x369a810
extern std::uint32_t        g_collisionHeapInitState;  // external: 0x369ac98

inline void* operator new(std::size_t a_size)
{
    if (g_collisionHeapInitState != 2)
    {
        g_collisionHeapManager.InitHeap(&g_collisionHeapInitState);
    }
    return g_collisionHeapManager.GetMem(a_size, 0, false);
}

struct CollisionCloningProcess;

class bhkNiCollisionObject
{
public:
    bhkNiCollisionObject();           // external: 0x106add0
    virtual ~bhkNiCollisionObject();  // 00

    void CopyMembers(bhkNiCollisionObject* a_dst, CollisionCloningProcess& a_process);  // external: 0x106aa10

    std::uint8_t unk08[0x20];  // 08
};
static_assert(sizeof(bhkNiCollisionObject) == 0x28, "bhkNiCollisionObject size");

// Physics collision object that constructs a clone under memory context 0x45 and copies base collision members.
class bhkCollisionObject : public bhkNiCollisionObject
{
public:
    bhkCollisionObject() {}

    virtual bhkCollisionObject* CreateClone(CollisionCloningProcess& a_process);  // compared: 0x105cc80
};
static_assert(sizeof(bhkCollisionObject) == 0x28, "bhkCollisionObject size");
