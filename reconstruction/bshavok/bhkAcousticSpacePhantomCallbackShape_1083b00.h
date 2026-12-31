// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// bhkAcousticSpacePhantomCallbackShape::NotifyCollidableEntered, bhkAcousticSpacePhantomCallbackShape::NotifyCollidableExited, BGSAcousticSpaceListener: CRASHLOGGER_PDB(59818@2026.10.24)
// bhkAcousticSpacePhantomCallbackShape, AcousticSpaceEvent, AcousticWorldOwner, PhysicsWorldData, CollidableRef, unk00, unk28, unk430, listener, ownerOffset, world, collidableA, collidableB, OnCollidableEntered, OnCollidableExited, AcousticWorldOwner::GetData: GUESS(low)
#pragma once

#include <cstdint>
#include <cstddef>

struct AcousticSpaceEvent
{
    std::uint8_t unk00[0x20];   // 00
    const void* collidableA;    // 20
    std::uint8_t unk28[0x08];   // 28
    const void* collidableB;    // 30
    std::uint8_t unk38[0x08];   // 38
};
static_assert(offsetof(AcousticSpaceEvent, collidableA) == 0x20, "AcousticSpaceEvent::collidableA offset");
static_assert(offsetof(AcousticSpaceEvent, collidableB) == 0x30, "AcousticSpaceEvent::collidableB offset");
static_assert(sizeof(AcousticSpaceEvent) == 0x40, "AcousticSpaceEvent size");

class BGSAcousticSpaceListener
{
public:
    virtual ~BGSAcousticSpaceListener();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual void OnCollidableEntered(const AcousticSpaceEvent* a_event);  // 38
    virtual void OnCollidableExited(const AcousticSpaceEvent* a_event);   // 40
};

struct PhysicsWorldData
{
    std::uint8_t unk00[0xC5C8];          // 0000
    BGSAcousticSpaceListener* listener;  // C5C8
};
static_assert(offsetof(PhysicsWorldData, listener) == 0xC5C8, "PhysicsWorldData::listener offset");

struct AcousticWorldOwner
{
    PhysicsWorldData* GetData() const { return unk430; }

    std::uint8_t unk00[0x430];  // 000
    PhysicsWorldData* unk430;   // 430
};
static_assert(offsetof(AcousticWorldOwner, unk430) == 0x430, "AcousticWorldOwner::unk430 offset");

struct CollidableOwner
{
    std::uint8_t unk00[0x10];   // 00
    AcousticWorldOwner* world;  // 10
};
static_assert(offsetof(CollidableOwner, world) == 0x10, "CollidableOwner::world offset");

struct CollidableRef
{
    std::uint8_t unk00[0x20];  // 00
    std::int8_t ownerOffset;   // 20
};
static_assert(offsetof(CollidableRef, ownerOffset) == 0x20, "CollidableRef::ownerOffset offset");

class bhkAcousticSpacePhantomCallbackShape
{
public:
    void NotifyCollidableEntered(const CollidableRef* a_collidableA, const CollidableRef* a_collidableB);  // compared: 0x1083b00
    void NotifyCollidableExited(const CollidableRef* a_collidableA, const CollidableRef* a_collidableB);   // compared: 0x1083b50
};
