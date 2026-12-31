// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// RigidBody_b4d590, World_b4d590, SetShapeCmd_b4d590, Aabb_b4d590, x, y, z, w, unk00, unk08, unk10, unk18, unk20, unk28, unk88, unkf0, unkf4, lockCount, unkfc, unk100, unk104, unk110, type, body, shape, world, collidable, SetShape, Unlock, a_shape, a_world, a_cmd, a_obj, a_body, a_aabb, a_collidable, a_radius, QueueWorldCmd_b5c280, RemoveFromWorld_b5ded0, AddRef_aa26b0, RemoveRef_aa2770, UpdateShape_b4d4a0, ComputeRadius_b4df70, NotifyShape_b4b670, FireWorldListeners_b6a2c0, FireEntityListeners_b68360, AddBackToWorld_b5dd20, FlushDeferred_b5c3e0, FlushSecondary_b5c400: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct World_b4d590;
struct RigidBody_b4d590;

struct SetShapeCmd_b4d590
{
    std::uint8_t      type;   // 00
    std::uint8_t      unk01;  // 01
    std::uint16_t     unk02;  // 02
    std::uint32_t     unk04;  // 04
    RigidBody_b4d590* body;   // 08
    void*             shape;  // 10
};

struct Aabb_b4d590
{
    float x;  // 00
    float y;  // 04
    float z;  // 08
    float w;  // 0C
};

extern void QueueWorldCmd_b5c280(World_b4d590* a_world, const SetShapeCmd_b4d590* a_cmd);
extern void RemoveFromWorld_b5ded0(World_b4d590* a_world, RigidBody_b4d590* a_body);
extern void AddRef_aa26b0(void* a_obj);
extern void RemoveRef_aa2770(void* a_obj);
extern void UpdateShape_b4d4a0(RigidBody_b4d590* a_body, void* a_shape, Aabb_b4d590* a_aabb);
extern void ComputeRadius_b4df70(void* a_collidable, float a_radius, const Aabb_b4d590* a_aabb);
extern void NotifyShape_b4b670(RigidBody_b4d590* a_body, World_b4d590* a_world, void* a_shape);
extern void FireWorldListeners_b6a2c0(World_b4d590* a_world, RigidBody_b4d590* a_body);
extern void FireEntityListeners_b68360(RigidBody_b4d590* a_body);
extern void AddBackToWorld_b5dd20(World_b4d590* a_world, RigidBody_b4d590* a_body);
extern void FlushDeferred_b5c3e0(World_b4d590* a_world);
extern void FlushSecondary_b5c400(World_b4d590* a_world);

struct World_b4d590
{
    // Decrements the world critical-operation lock count and flushes pending queues when unlocked.
    void Unlock()
    {
        if (--lockCount == 0 && !unk100) {
            if (unkf0 != 0) {
                FlushDeferred_b5c3e0(this);
            }
            if (unk110 == 1 && unkf4 != 0) {
                FlushSecondary_b5c400(this);
            }
        }
    }

    std::uint64_t unk00[30];  // 00
    std::int32_t  unkf0;      // F0
    std::int32_t  unkf4;      // F4
    std::int32_t  lockCount;  // F8
    std::uint32_t unkfc;      // FC
    bool          unk100;     // 100
    std::uint8_t  unk101;     // 101
    std::uint16_t unk102;     // 102
    std::uint32_t unk104[3];  // 104
    std::int32_t  unk110;     // 110
};
static_assert(offsetof(World_b4d590, lockCount) == 0xF8, "lockCount offset");
static_assert(offsetof(World_b4d590, unk100) == 0x100, "unk100 offset");
static_assert(offsetof(World_b4d590, unk110) == 0x110, "unk110 offset");

struct RigidBody_b4d590
{
    std::int32_t SetShape(void* a_shape);

    std::uint64_t unk00[2];   // 00
    World_b4d590* world;      // 10
    std::uint64_t unk18;      // 18
    void*         shape;      // 20
    std::uint64_t unk28[12];  // 28
    float         unk88;      // 88
};
static_assert(offsetof(RigidBody_b4d590, world) == 0x10, "world offset");
static_assert(offsetof(RigidBody_b4d590, shape) == 0x20, "shape offset");
static_assert(offsetof(RigidBody_b4d590, unk88) == 0x88, "unk88 offset");
