// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction.
// SPDX-License-Identifier: CC0-1.0
// Function104e8e0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <cstring>

extern __declspec(thread) std::uint32_t g_tlsContext_104e8e0_tls_0x768;
extern bool g_lockEnabled_104e8e0;

struct TlsScopeGuard_104e8e0
{
    std::uint32_t saved00;

    // Saves the current thread-local context value and replaces it with a_value.
    explicit TlsScopeGuard_104e8e0(std::uint32_t a_value) : saved00(g_tlsContext_104e8e0_tls_0x768)
    {
        g_tlsContext_104e8e0_tls_0x768 = a_value;
    }

    // Restores the previously saved thread-local context value.
    ~TlsScopeGuard_104e8e0() { g_tlsContext_104e8e0_tls_0x768 = saved00; }
};

struct ReadWriteLock_104e8e0
{
    std::uint32_t ownerThread00;
    std::uint32_t lockCount04;

    // Acquires an exclusive write lock.
    void LockForWrite();

    // Releases an exclusive write lock.
    void UnlockForWrite();

    // Releases a shared read lock.
    void UnlockForRead();
};

struct LockContainer_104e8e0
{
    std::uint8_t          data00[0xC598];
    ReadWriteLock_104e8e0 lockC598;
};

struct LockOwner_104e8e0
{
    std::uint8_t           data00[0x430];
    LockContainer_104e8e0* container430;
};

struct Action_104e8e0
{
    std::uint64_t header00[2];
    void*         world10;

    // Decrements the Havok reference count on this action.
    void RemoveReference();
};

struct RemoveResult_104e8e0
{
    std::uint8_t value00;

    // Default-constructs the removal result status.
    RemoveResult_104e8e0();
};

struct PhysicsWorld_104e8e0
{
    // Removes a_action from this physics world.
    RemoveResult_104e8e0 RemoveAction(Action_104e8e0* a_action);
};

struct Self_104e8e0
{
    // Placeholder virtual slot 00.
    virtual void Vfunc00() = 0;
    // Placeholder virtual slot 01.
    virtual void Vfunc01() = 0;
    // Placeholder virtual slot 02.
    virtual void Vfunc02() = 0;
    // Placeholder virtual slot 03.
    virtual void Vfunc03() = 0;
    // Placeholder virtual slot 04.
    virtual void Vfunc04() = 0;
    // Placeholder virtual slot 05.
    virtual void Vfunc05() = 0;
    // Placeholder virtual slot 06.
    virtual void Vfunc06() = 0;
    // Placeholder virtual slot 07.
    virtual void Vfunc07() = 0;
    // Placeholder virtual slot 08.
    virtual void Vfunc08() = 0;
    // Placeholder virtual slot 09.
    virtual void Vfunc09() = 0;
    // Placeholder virtual slot 0A.
    virtual void Vfunc0A() = 0;
    // Placeholder virtual slot 0B.
    virtual void Vfunc0B() = 0;
    // Placeholder virtual slot 0C.
    virtual void Vfunc0C() = 0;
    // Placeholder virtual slot 0D.
    virtual void Vfunc0D() = 0;
    // Placeholder virtual slot 0E.
    virtual void Vfunc0E() = 0;
    // Placeholder virtual slot 0F.
    virtual void Vfunc0F() = 0;
    // Placeholder virtual slot 10.
    virtual void Vfunc10() = 0;
    // Placeholder virtual slot 11.
    virtual void Vfunc11() = 0;
    // Placeholder virtual slot 12.
    virtual void Vfunc12() = 0;
    // Placeholder virtual slot 13.
    virtual void Vfunc13() = 0;
    // Placeholder virtual slot 14.
    virtual void Vfunc14() = 0;
    // Placeholder virtual slot 15.
    virtual void Vfunc15() = 0;
    // Placeholder virtual slot 16.
    virtual void Vfunc16() = 0;
    // Placeholder virtual slot 17.
    virtual void Vfunc17() = 0;
    // Placeholder virtual slot 18.
    virtual void Vfunc18() = 0;
    // Placeholder virtual slot 19.
    virtual void Vfunc19() = 0;
    // Placeholder virtual slot 1A.
    virtual void Vfunc1A() = 0;
    // Placeholder virtual slot 1B.
    virtual void Vfunc1B() = 0;
    // Placeholder virtual slot 1C.
    virtual void Vfunc1C() = 0;
    // Placeholder virtual slot 1D.
    virtual void Vfunc1D() = 0;
    // Placeholder virtual slot 1E.
    virtual void Vfunc1E() = 0;
    // Placeholder virtual slot 1F.
    virtual void Vfunc1F() = 0;
    // Placeholder virtual slot 20.
    virtual void Vfunc20() = 0;
    // Placeholder virtual slot 21.
    virtual void Vfunc21() = 0;
    // Placeholder virtual slot 22.
    virtual void Vfunc22() = 0;
    // Placeholder virtual slot 23.
    virtual void Vfunc23() = 0;
    // Placeholder virtual slot 24.
    virtual void Vfunc24() = 0;
    // Placeholder virtual slot 25.
    virtual void Vfunc25() = 0;
    // Placeholder virtual slot 26.
    virtual void Vfunc26() = 0;
    // Returns the active physics world.
    virtual PhysicsWorld_104e8e0* GetWorld() = 0;
    // Returns the lock owner associated with this world wrapper.
    virtual LockOwner_104e8e0* GetLockOwner() = 0;

    std::uint8_t    data08[0x338];
    Action_104e8e0* actions340[200];
    std::uint8_t    data980[0xBD6C];
    std::uint32_t   countC6EC;
};

struct WriteLockGuard_104e8e0
{
    LockOwner_104e8e0* owner00;
    std::uint32_t      mode08;

    // Acquires the write lock on a_self's lock owner when present and locking is enabled.
    explicit WriteLockGuard_104e8e0(Self_104e8e0* a_self) : mode08(1)
    {
        owner00 = a_self->GetLockOwner();
        if (owner00 && owner00->container430 && g_lockEnabled_104e8e0) {
            owner00->container430->lockC598.LockForWrite();
        }
    }

    // Releases the held lock on destruction when acquired.
    ~WriteLockGuard_104e8e0()
    {
        if (owner00 && owner00->container430 && g_lockEnabled_104e8e0) {
            if (mode08 == 1) {
                owner00->container430->lockC598.UnlockForWrite();
            } else {
                owner00->container430->lockC598.UnlockForRead();
            }
        }
    }
};

// Removes and releases all queued physics actions from a_self's world under TLS and write-lock guards.
void Function104e8e0(Self_104e8e0* a_self);
