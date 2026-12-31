// Source exposure: mixed (the pinned image listing; its run-time type information; CrashLogger PDB names; CommonLibSSE-NG declarations through the included header).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none.
// hkpSaveContactPointsUtil, EntitySelector, hkEntitySelectorListed: EXE_RTTI CRASHLOGGER_PDB(59818@2026.10.24) STANDIN; from the table that the function stores, whose slot 00 is the destructor at 0xbaafc0
// saveContactPointsOfEntities, loadContactPoints, isSelected, Input, Island, entities, EntitySet_ba9980, clear, reserve, insert, a_input, a_island, a_entity, a_entities, a_numEntities, a_numElements, a_allocator, a_key, a_value, a_world, a_selector, selector, kListed: GUESS(low)
// hkpWorld, hkpEntity, world: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN
// userData, collidable: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// saveContactPoints, saveContactPoint, SaveInput, a_system: GUESS(low)
// loadContactPoint, a_entry, a_bodyA, a_bodyB, a_collisionInput, a_agent: GUESS(low)
// hkpCollidable, hkpProcessCollisionInput, AgentEntry: as in the merged bshavok/hkpWorld_b5e5d0.h, hkpWorld_b59800.h and hkpConstraintCollisionFilter_b71a50.h, labelled there
// hkPointerMap, hkReferencedObject, hkMemoryAllocator, hkContainerHeapAllocator: from the included header, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bshavok/hkReferencedObject_af3a50.h"
#include "bshavok/hkpWorld_b5e5d0.h"

class hkpWorld;
class hkpSerializedAgentNnEntry;
class hkpPhysicsSystemWithContacts;
struct hkpProcessCollisionInput;
struct AgentEntry;

// An object in the physics world. Partial view.
class hkpEntity : public hkReferencedObject
{
public:
    hkpWorld*     world;       // 10
    std::uint64_t userData;    // 18
    hkpCollidable collidable;  // 20
};

// A hash set of objects: a map in which only the keys matter.
class EntitySet_ba9980 : public hkPointerMap
{
public:
    EntitySet_ba9980() { clear(); }

    void clear();                                                                                // callee at 0xaa6680
    void reserve(hkMemoryAllocator& a_allocator, std::int32_t a_numElements);                    // callee at 0xaa6d10
    void insert(hkMemoryAllocator& a_allocator, const hkpEntity* a_key, std::uint64_t a_value);  // callee at 0xaa6a60
};
static_assert(sizeof(EntitySet_ba9980) == 0x10, "EntitySet_ba9980 size");

// Saves the contact points of objects, so that they can be put back later.
class hkpSaveContactPointsUtil
{
public:
    struct Input;
    struct SaveInput;
    struct Island;

    // Decides for which objects the util does its work.
    class EntitySelector
    {
    public:
        virtual ~EntitySelector() {}                            // 00
        virtual int isSelected(const hkpEntity* a_entity) = 0;  // 01
    };

    // guess: like the function it calls, this one loads saved entries; it keeps the name that it was accepted under.
    static void saveContactPointsOfEntities(const Input& a_input, const Island& a_island, hkpEntity* const* a_entities, int a_numEntities);  // compared: 0xba9980

    static void loadContactPoints(const Input& a_input, const Island& a_island, hkpWorld* a_world, EntitySelector* a_selector);  // compared: 0xbab130

    // Puts one saved entry back into the agent that the two objects share; zero when it could not.
    static std::int32_t loadContactPoint(const Input& a_input, hkpSerializedAgentNnEntry* a_entry, hkpEntity* a_bodyA, hkpEntity* a_bodyB,
        hkpProcessCollisionInput* a_collisionInput, AgentEntry* a_agent);  // callee at 0xba9d30

    // Saves the contacts of a list of objects that are in the same world, one entry for each pair.
    static void saveContactPoints(const SaveInput& a_input, hkpEntity* const* a_entities, int a_numEntities, hkpPhysicsSystemWithContacts& a_system);  // compared: 0xba9670

    // Writes what the agent of a pair knows into an entry; zero when it could.
    static std::int32_t saveContactPoint(const SaveInput& a_input, AgentEntry* a_agent, hkpProcessCollisionInput* a_collisionInput,
        hkpSerializedAgentNnEntry* a_entry);  // callee at 0xba9a60
};
