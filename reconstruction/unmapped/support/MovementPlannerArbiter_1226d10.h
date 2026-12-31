// Source exposure: mixed (CrashLogger PDB names, community declarations through BSFixedString.h and the pinned image listing).
// Code origin: original, from the pinned image listing; class and method names from the CrashLogger PDB.
// SPDX-License-Identifier: CC0-1.0
// MovementPlannerArbiter, MovementPlannerArbiter::dtor_deleting, MovementArbiter, IMovementInterface: CRASHLOGGER_PDB(59818@2026.10.24)
// InterfaceName, InterfaceRegistry, ArbiterAllocator, ArraySizeBase, ArbiterArray, RefCountedObj, RefPtr, PlannerInterface: GUESS(low)
// RemoveInterface, Free, Slot01, Slot02, Slot03, Slot04, QueryInterface, a_name: GUESS(low)
// BSFixedString: from bscore/BSFixedString.h; Obj17b7320, g_unk3351000: from unmapped/support/Obj17b7320.h; labelled there
// refCount, ptr, data, capacity, unk0C, size, unk04, unk08, unk20, entries, member48, member50, member58, registry, unk68: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "../../bscore/BSFixedString.h"
#include "Obj17b7320.h"

class IMovementInterface;
using InterfaceName = BSFixedString;
static_assert(sizeof(InterfaceName) == 0x08, "InterfaceName size");

class InterfaceRegistry
{
public:
    virtual ~InterfaceRegistry();
    virtual void Slot01();
    virtual void Slot02();
    virtual IMovementInterface* QueryInterface(const InterfaceName& a_name) const;  // 03
    virtual void RemoveInterface(const InterfaceName& a_name);
};

class MovementArbiter
{
public:
    virtual ~MovementArbiter();

    std::uint8_t unk08[0x10];  // 0x08
};
static_assert(sizeof(MovementArbiter) == 0x18, "MovementArbiter size");

class IMovementInterface
{
public:
    virtual ~IMovementInterface();
};
static_assert(sizeof(IMovementInterface) == 0x08, "IMovementInterface size");

class PlannerInterface : public IMovementInterface
{
public:
    // The planner has no resources of its own to release.
    ~PlannerInterface() override {}
    virtual void Slot01();  // 01
    virtual void Slot02();  // 02
    virtual void Slot03();  // 03
    virtual void Slot04();  // 04
};
static_assert(sizeof(PlannerInterface) == 0x08, "PlannerInterface size");

struct ArbiterAllocator
{
    void Free();
    ~ArbiterAllocator();

    void* data;              // 0x00
    std::uint32_t capacity;  // 0x08
    std::uint32_t unk0C;     // 0x0C
};
static_assert(sizeof(ArbiterAllocator) == 0x10, "ArbiterAllocator size");

struct ArraySizeBase
{
    ~ArraySizeBase();

    std::uint32_t size;   // 0x00
    std::uint32_t unk04;  // 0x04
};
static_assert(sizeof(ArraySizeBase) == 0x08, "ArraySizeBase size");

struct ArbiterArray : public ArbiterAllocator, public ArraySizeBase
{
    ~ArbiterArray()
    {
        if (data != nullptr) {
            Free();
            size = 0;
        }
    }
};
static_assert(sizeof(ArbiterArray) == 0x18, "ArbiterArray size");

class RefCountedObj
{
public:
    virtual ~RefCountedObj();

    long refCount;  // 0x08
};
static_assert(offsetof(RefCountedObj, refCount) == 0x08, "refCount offset");

struct RefPtr
{
    ~RefPtr()
    {
        RefCountedObj* obj = ptr;
        if (obj != nullptr) {
            // Atomically decrement the intrusive reference count and delete when the last owner releases.
            if (_InterlockedExchangeAdd(&obj->refCount, -1) == 1) {
                delete obj;
            }
        }
    }

    RefCountedObj* ptr;  // 0x00
};
static_assert(sizeof(RefPtr) == 0x08, "RefPtr size");

class MovementPlannerArbiter : public MovementArbiter, public PlannerInterface
{
public:
    ~MovementPlannerArbiter() override;  // compared: 0x1226d10

    std::uint8_t unk20[0x10];     // 0x20
    ArbiterArray entries;         // 0x30
    RefPtr member48;              // 0x48
    RefPtr member50;              // 0x50
    RefPtr member58;              // 0x58
    InterfaceRegistry* registry;  // 0x60
    std::uint8_t unk68[0x08];     // 0x68
};
static_assert(offsetof(MovementPlannerArbiter, entries) == 0x30, "entries offset");
static_assert(offsetof(MovementPlannerArbiter, member48) == 0x48, "member48 offset");
static_assert(offsetof(MovementPlannerArbiter, member50) == 0x50, "member50 offset");
static_assert(offsetof(MovementPlannerArbiter, member58) == 0x58, "member58 offset");
static_assert(offsetof(MovementPlannerArbiter, registry) == 0x60, "registry offset");
static_assert(sizeof(MovementPlannerArbiter) == 0x70, "MovementPlannerArbiter size");
