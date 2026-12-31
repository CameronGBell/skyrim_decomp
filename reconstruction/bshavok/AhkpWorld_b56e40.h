// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// AhkpWorld_b56e40, BoolResult_b56e40, PtrArray_b56e40, ConstraintInstance_b56e40, PhysicsSystem_b56e40, RemovePhysicsSystem, RemoveConstraint, RemoveAction, RemoveEntity, RemoveEntityBatch, RemovePhantom, RemovePhantomBatch, IndexOf, value, data, size, capacityAndFlags, owner, entities, constraints, actions, phantoms, unk00: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

// Non-POD boolean wrapper returned indirectly.
struct BoolResult_b56e40
{
    // Constructs the boolean wrapper from a value.
    BoolResult_b56e40(bool a_val) : value(a_val ? 1 : 0) {}

    std::uint8_t value;  // 00
};

// Pointer array supporting linear index lookup.
template <class T>
struct PtrArray_b56e40
{
    // Returns the index of the first matching element, or -1 if absent.
    inline std::int32_t IndexOf(T* a_value) const
    {
        for (std::int32_t i = 0; i < size; ++i) {
            if (data[i] == a_value) {
                return i;
            }
        }
        return -1;
    }

    T**          data;              // 00
    std::int32_t size;              // 08
    std::int32_t capacityAndFlags;  // 0C
};

// Minimal constraint instance exposing its owning world pointer.
struct ConstraintInstance_b56e40
{
    std::uint64_t unk00[2];  // 00
    void*         owner;     // 10
};

// Collection of entities, constraints, actions, and phantoms in a physics system.
struct PhysicsSystem_b56e40
{
    std::uint64_t                            unk00[2];     // 00
    PtrArray_b56e40<void>                    entities;     // 10
    PtrArray_b56e40<ConstraintInstance_b56e40> constraints;  // 20
    PtrArray_b56e40<void>                    actions;      // 30
    PtrArray_b56e40<void>                    phantoms;     // 40
};
static_assert(offsetof(PhysicsSystem_b56e40, entities) == 0x10, "entities offset");
static_assert(offsetof(PhysicsSystem_b56e40, constraints) == 0x20, "constraints offset");
static_assert(offsetof(PhysicsSystem_b56e40, actions) == 0x30, "actions offset");
static_assert(offsetof(PhysicsSystem_b56e40, phantoms) == 0x40, "phantoms offset");

// Physics world removing all members of a physics system.
class AhkpWorld_b56e40
{
public:
    void RemovePhysicsSystem(const PhysicsSystem_b56e40* a_system);  // compared: 0xb56e40
    BoolResult_b56e40 RemoveConstraint(ConstraintInstance_b56e40* a_constraint);  // callee at 0xb55a60
    void RemoveAction(void* a_action);  // callee at 0xb55e20
    BoolResult_b56e40 RemoveEntity(void* a_entity);  // callee at 0xb54d10
    void RemoveEntityBatch(void* const* a_entities, std::int32_t a_count);  // callee at 0xb55500
    void RemovePhantom(void* a_phantom);  // callee at 0xb56640
    void RemovePhantomBatch(void* const* a_phantoms, std::int32_t a_count);  // callee at 0xb56780
};
