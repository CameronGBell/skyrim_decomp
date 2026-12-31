// Source exposure: mixed (the pinned image listing and its run-time type information; CommonLibSSE-NG declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// bhkWorld, ahkpWorld: EXE_RTTI STANDIN; only what these functions need is declared
// ahkpWorld::userData: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// LockForWrite, UnlockForWrite, Unk00, Unk01, Unk02, Unk03, Unk04, Unk05, Unk06, Unk07, Unk08, Unk09, Unk0A, Unk0B, Unk0C, Unk0D, Unk0E, Unk0F, Unk10, Unk11, Unk12, Unk13, Unk14, Unk15, Unk16, Unk17, Unk18, Unk19, Unk1A, Unk1B, Unk1C, Unk1D, Unk1E, Unk1F, Unk20, Unk21, Unk22, Unk23, Unk24, Unk25, Unk26, Unk27, GetHavokWorld, unk000, world, isWrite: GUESS(low); offsets and sizes are from the listing
// WorldWriteLockGuard: GUESS(low) STANDIN; only what these functions need is declared
// Adapted bodies: none
// Bases left out: bhkWorld (bhkSerializable); ahkpWorld (hkpWorld)
#pragma once

#include <cstddef>
#include <cstdint>

class ahkpWorld;
class bhkWorld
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
    virtual void Unk0F();
    virtual void Unk10();
    virtual void Unk11();
    virtual void Unk12();
    virtual void Unk13();
    virtual void Unk14();
    virtual void Unk15();
    virtual void Unk16();
    virtual void Unk17();
    virtual void Unk18();
    virtual void Unk19();
    virtual void Unk1A();
    virtual void Unk1B();
    virtual void Unk1C();
    virtual void Unk1D();
    virtual void Unk1E();
    virtual void Unk1F();
    virtual void Unk20();
    virtual void Unk21();
    virtual void Unk22();
    virtual void Unk23();
    virtual void Unk24();
    virtual void Unk25();
    virtual void Unk26();
    virtual void Unk27();
    virtual ahkpWorld* GetHavokWorld() const;

    void LockForWrite();    // callee at 0x104fce0
    void UnlockForWrite();  // callee at 0x104fd00
};

class ahkpWorld
{
public:
    std::uint8_t unk000[0x430];  // 000
    bhkWorld*    userData;       // 430
};

// Holds the lock of a world, when there are both, for the length of a scope.
class WorldWriteLockGuard
{
public:
    // Locks the world, if there is one.
    explicit WorldWriteLockGuard(ahkpWorld* a_world) :
        world(a_world),
        isWrite(1)
    {
        if (world && world->userData) {
            world->userData->LockForWrite();
        }
    }
    // Unlocks the world.
    ~WorldWriteLockGuard()
    {
        if (world && world->userData) {
            world->userData->UnlockForWrite();
        }
    }

    ahkpWorld*    world;    // 0
    std::uint32_t isWrite;  // 8
};
