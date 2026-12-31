// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names; CommonLibSSE-NG declarations; through hkBool.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpWorldObject, hkpBroadPhase, hkReferencedObject, hkpCollidableCollidableFilter, hkpCollisionFilter, hkpWorld: EXE_RTTI STANDIN; only what these functions need is declared
// hkpTypedBroadPhaseHandle, hkpCollidable, hkpTypedBroadPhaseDispatcher: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; only what these functions need is declared
// HandlePair, WorldOperation: GUESS(low) STANDIN; only what these functions need is declared
// hkpWorldObject::collidable, hkpWorld::broadPhase, hkpWorld::criticalOperationsLockCount: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// hkpWorld::collisionFilter: CRASHLOGGER_PDB(59818@2026.10.24)
// unk00, Unk00, Unk01, Unk02, Unk03, Unk04, Unk05, Unk06, Unk07, Unk08, Unk09, Unk0A, Unk0B, Unk0C, Unk0D, Unk0E, Unk0F, Unk10, Unk11, Unk12, Unk13, Unk14, areAabbsOverlapping, memSizeAndRefCount, first, second, addPairs, FindSharedLink, kReintegrateCollision, type, unk18, ReintegrateCollision, QueueOperation, unk90, unkA8, unkD8: GUESS(low); offsets and sizes are from the listing
// isCollisionEnabled: CRASHLOGGER_PDB(59818@2026.10.24)
// broadPhaseHandle, broadPhaseDispatcher: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkBool.h"

struct hkpTypedBroadPhaseHandle
{
    std::uint8_t unk00[8];  // 00
};

struct hkpCollidable
{
    std::uint8_t unk00[0x24];  // 00
    hkpTypedBroadPhaseHandle broadPhaseHandle;  // 24
};

class hkpWorldObject
{
public:
    std::uint8_t  unk00[0x20];  // 00
    hkpCollidable collidable;   // 20
};

class hkpBroadPhase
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
    virtual bool areAabbsOverlapping(const hkpTypedBroadPhaseHandle* a_first, const hkpTypedBroadPhaseHandle* a_second) const;  // 15
};

class hkReferencedObject
{
public:
    virtual ~hkReferencedObject();

    std::uint32_t memSizeAndRefCount;  // 08
};

class hkpCollidableCollidableFilter
{
public:
    virtual ~hkpCollidableCollidableFilter();
    virtual hkBool isCollisionEnabled(const hkpCollidable& a_first, const hkpCollidable& a_second) const;  // 01
};

class hkpCollisionFilter : public hkReferencedObject, public hkpCollidableCollidableFilter
{
};

// Two handles that belong together.
struct HandlePair
{
    const hkpTypedBroadPhaseHandle* first;   // 00
    const hkpTypedBroadPhaseHandle* second;  // 08
};

class hkpTypedBroadPhaseDispatcher
{
public:
    void addPairs(HandlePair* a_pairs, std::int32_t a_count, const hkpCollidableCollidableFilter* a_filter) const;  // callee at 0xc04200
};

const void* FindSharedLink(const hkpCollidable* a_first, const hkpCollidable* a_second);  // callee at 0xc07010
// A request that was put off.
struct WorldOperation
{
    static constexpr std::uint8_t kReintegrateCollision = 0x14;

    std::uint8_t    type;         // 00
    hkpWorldObject* first;        // 08
    hkpWorldObject* second;       // 10
    std::uint8_t    unk18[8];     // 18
};

class hkpWorld
{
public:
    void ReintegrateCollision(hkpWorldObject* a_first, hkpWorldObject* a_second);
    void QueueOperation(const WorldOperation& a_operation);  // callee at 0xb5c280

    std::uint8_t                  unk00[0x88];           // 00
    hkpBroadPhase*                broadPhase;            // 88
    std::uint8_t                  unk90[0x10];           // 90
    hkpTypedBroadPhaseDispatcher* broadPhaseDispatcher;  // A0
    std::uint8_t                  unkA8[0x28];           // A8
    hkpCollisionFilter*           collisionFilter;       // D0
    std::uint8_t                  unkD8[0x20];           // D8
    std::int32_t                  criticalOperationsLockCount;             // F8
};
