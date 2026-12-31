// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function104e760, g_tlsContext_104e760_tls_0x768, g_lockEnabled_104e760, TlsScopeGuard_104e760, ReadWriteLock_104e760, LockContainer_104e760, LockOwner_104e760, QueuedItem_104e760, PhysicsWorld_104e760, Self_104e760, WriteLockGuard_104e760: GUESS(low)
// Body_104e760, unk130, header00, world10, bodyA28, bodyB30, AddConstraint, GetWorld, GetLockOwner, RemoveItem, RemoveReference, items20, items340, kQueue340Size, countC6EC, unkC6F0, countC6F4: GUESS(low)
// saved00, ownerThread00, lockCount04, LockForWrite, UnlockForWrite, UnlockForRead, lockC598, container430: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <cstring>

extern __declspec(thread) std::uint32_t g_tlsContext_104e760_tls_0x768;  // tls at 0x768
extern bool g_lockEnabled_104e760;                                       // global at 0x20d18d0

struct TlsScopeGuard_104e760
{
    std::uint32_t saved00;  // 00

    // Saves the current thread-local context value and replaces it with a_value.
    inline explicit TlsScopeGuard_104e760(std::uint32_t a_value)
        : saved00(g_tlsContext_104e760_tls_0x768)
    {
        g_tlsContext_104e760_tls_0x768 = a_value;
    }

    // Restores the previously saved thread-local context value.
    inline ~TlsScopeGuard_104e760()  // unwind callee at 0x147420
    {
        g_tlsContext_104e760_tls_0x768 = saved00;
    }
};

struct ReadWriteLock_104e760
{
    std::uint32_t ownerThread00;  // 00
    std::uint32_t lockCount04;    // 04

    void LockForWrite();    // callee at 0xce32d0
    void UnlockForWrite();  // callee at 0xce3520
    void UnlockForRead();
};

struct LockContainer_104e760
{
    std::uint8_t          unk00[0xC598];  // 0000
    ReadWriteLock_104e760 lockC598;       // C598
};
static_assert(offsetof(LockContainer_104e760, lockC598) == 0xC598, "LockContainer_104e760::lockC598 offset");

struct LockOwner_104e760
{
    std::uint8_t           unk00[0x430];  // 000
    LockContainer_104e760* container430;  // 430
};
static_assert(offsetof(LockOwner_104e760, container430) == 0x430, "LockOwner_104e760::container430 offset");

// One of the two objects an item joins.
struct Body_104e760
{
    std::uint8_t unk000[0x130];  // 000
    void*        unk130;         // 130
};
static_assert(offsetof(Body_104e760, unk130) == 0x130, "Body_104e760::unk130 offset");

struct QueuedItem_104e760
{
    std::uint64_t header00[2];  // 00
    void*         world10;      // 10
    std::uint64_t unk18[2];     // 18
    Body_104e760* bodyA28;      // 28
    Body_104e760* bodyB30;      // 30

    void RemoveReference();  // callee at 0xaa2770
};
static_assert(offsetof(QueuedItem_104e760, world10) == 0x10, "QueuedItem_104e760::world10 offset");

struct PhysicsWorld_104e760
{
    void RemoveItem(QueuedItem_104e760* a_item);  // callee at 0xb55e20
    void AddConstraint(QueuedItem_104e760* a_item);     // callee at 0xb55940
};

constexpr std::uint32_t kQueue340Size = 200;  // room in items340

struct Self_104e760
{
    virtual void Vfunc00() = 0;
    virtual void Vfunc01() = 0;
    virtual void Vfunc02() = 0;
    virtual void Vfunc03() = 0;
    virtual void Vfunc04() = 0;
    virtual void Vfunc05() = 0;
    virtual void Vfunc06() = 0;
    virtual void Vfunc07() = 0;
    virtual void Vfunc08() = 0;
    virtual void Vfunc09() = 0;
    virtual void Vfunc0A() = 0;
    virtual void Vfunc0B() = 0;
    virtual void Vfunc0C() = 0;
    virtual void Vfunc0D() = 0;
    virtual void Vfunc0E() = 0;
    virtual void Vfunc0F() = 0;
    virtual void Vfunc10() = 0;
    virtual void Vfunc11() = 0;
    virtual void Vfunc12() = 0;
    virtual void Vfunc13() = 0;
    virtual void Vfunc14() = 0;
    virtual void Vfunc15() = 0;
    virtual void Vfunc16() = 0;
    virtual void Vfunc17() = 0;
    virtual void Vfunc18() = 0;
    virtual void Vfunc19() = 0;
    virtual void Vfunc1A() = 0;
    virtual void Vfunc1B() = 0;
    virtual void Vfunc1C() = 0;
    virtual void Vfunc1D() = 0;
    virtual void Vfunc1E() = 0;
    virtual void Vfunc1F() = 0;
    virtual void Vfunc20() = 0;
    virtual void Vfunc21() = 0;
    virtual void Vfunc22() = 0;
    virtual void Vfunc23() = 0;
    virtual void Vfunc24() = 0;
    virtual void Vfunc25() = 0;
    virtual void Vfunc26() = 0;
    virtual PhysicsWorld_104e760* GetWorld() = 0;      // 138
    virtual LockOwner_104e760*    GetLockOwner() = 0;  // 140

    std::uint8_t        unk08[0x18];     // 0008
    QueuedItem_104e760* items20[100];    // 0020
    QueuedItem_104e760* items340[kQueue340Size];  // 0340
    std::uint8_t        unk980[0xBD68];  // 0980
    std::uint32_t       countC6E8;       // C6E8
    std::uint32_t       countC6EC;       // C6EC
    std::uint32_t       unkC6F0;         // C6F0
    std::uint32_t       countC6F4;       // C6F4
};
static_assert(offsetof(Self_104e760, items20) == 0x20, "Self_104e760::items20 offset");
static_assert(offsetof(Self_104e760, items340) == 0x340, "Self_104e760::items340 offset");
static_assert(offsetof(Self_104e760, countC6E8) == 0xC6E8, "Self_104e760::countC6E8 offset");
static_assert(offsetof(Self_104e760, countC6EC) == 0xC6EC, "Self_104e760::countC6EC offset");
static_assert(offsetof(Self_104e760, countC6F4) == 0xC6F4, "Self_104e760::countC6F4 offset");

struct WriteLockGuard_104e760
{
    LockOwner_104e760* owner00;  // 00
    std::uint32_t      mode08;   // 08

    // Acquires the write lock on a_self's lock owner when present and locking is enabled.
    inline explicit WriteLockGuard_104e760(Self_104e760* a_self) : mode08(1)
    {
        owner00 = a_self->GetLockOwner();
        if (owner00 && owner00->container430 && g_lockEnabled_104e760) {
            owner00->container430->lockC598.LockForWrite();
        }
    }

    // Releases the held lock on destruction when acquired.
    inline ~WriteLockGuard_104e760()  // unwind callee at 0x1b3060
    {
        if (owner00 && owner00->container430 && g_lockEnabled_104e760) {
            if (mode08 == 1) {
                owner00->container430->lockC598.UnlockForWrite();
            } else {
                owner00->container430->lockC598.UnlockForRead();
            }
        }
    }
};

void Function104e760(Self_104e760* a_self);  // compared: 0x104e760
