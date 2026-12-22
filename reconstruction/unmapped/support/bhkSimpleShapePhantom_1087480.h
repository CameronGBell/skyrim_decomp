// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// bhkSimpleShapePhantom: CRASHLOGGER_PDB(59818@2026.10.24)
// bhkSimpleShapePhantom::sub_140DE0A30, LockObj_1087480, WorldOwner_1087480, ScopedLock_1087480, PhantomInner_1087480, Lock, Unlock, DoWork, inner, owner, lock, locked: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct LockObj_1087480
{
    void Lock();    // external: 0x104fce0
    void Unlock();  // external: 0x104fd00
};

struct WorldOwner_1087480
{
    std::uint8_t unk00[0x430];  // 00
    LockObj_1087480* lock;      // 430
};
static_assert(offsetof(WorldOwner_1087480, lock) == 0x430, "WorldOwner_1087480::lock offset");

struct ScopedLock_1087480
{
    WorldOwner_1087480* owner;  // 00
    std::uint32_t locked;       // 08

    explicit ScopedLock_1087480(WorldOwner_1087480* a_owner)
        : owner(a_owner)
        , locked(1)
    {
        if (owner != nullptr && owner->lock != nullptr) {
            owner->lock->Lock();
        }
    }

    ~ScopedLock_1087480()
    {
        if (owner != nullptr && owner->lock != nullptr) {
            owner->lock->Unlock();
        }
    }
};
static_assert(sizeof(ScopedLock_1087480) == 0x10, "ScopedLock_1087480 size");

struct PhantomInner_1087480
{
    void DoWork(void* a_arg, float a_value);  // external: 0xb65eb0

    std::uint8_t unk00[0x10];   // 00
    WorldOwner_1087480* owner;  // 10
};
static_assert(offsetof(PhantomInner_1087480, owner) == 0x10, "PhantomInner_1087480::owner offset");

class bhkSimpleShapePhantom
{
public:
    void sub_140DE0A30(void* a_arg);  // compared: 0x1087480

    std::uint8_t unk00[0x10];     // 00
    PhantomInner_1087480* inner;  // 10
};
static_assert(offsetof(bhkSimpleShapePhantom, inner) == 0x10, "bhkSimpleShapePhantom::inner offset");
