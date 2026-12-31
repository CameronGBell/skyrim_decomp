// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// ConstraintFactory_b74de0, MemoryAllocator_b74de0, MemoryRouter_b74de0, Vec4_b74de0, Transform_b74de0, RigidBody_b74de0, RigPair_b74de0, SourceData_b74de0, ReferencedObj_b74de0, ConstraintDataA_b74de0, ConstraintDataB_b74de0, ConstraintInstance_b74de0, g_memoryRouterTls_b74de0, TlsGetValue, TransformDir_b74de0, TransformPos_b74de0, InitDataA_b74de0, InitDataB_b74de0, CreateConstraint, BlockAlloc, Unk_00, RemoveReference, AllocateRefObj, heap, x, y, z, w, col0, col1, col2, translation, unk00, unk0A, unk0C, unk10, unk18, transform, bodyA, vec30, vec60, memSizeAndFlags: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(std::uint32_t a_tlsIndex);
extern std::uint32_t g_memoryRouterTls_b74de0;

// Minimal heap allocator interface providing fixed-size block allocation.
struct MemoryAllocator_b74de0
{
    virtual void  Unk_00();
    virtual void* BlockAlloc(std::int32_t a_numBytes);
};

// Thread-local memory router exposing its heap allocator at offset 0x58.
struct MemoryRouter_b74de0
{
    std::uint64_t           unk00[11];  // 00
    MemoryAllocator_b74de0* heap;       // 58
};
static_assert(offsetof(MemoryRouter_b74de0, heap) == 0x58, "heap offset");

// Four-float vector buffer passed by address to transform helpers.
struct Vec4_b74de0
{
    float x;  // 00
    float y;  // 04
    float z;  // 08
    float w;  // 0C
};
static_assert(sizeof(Vec4_b74de0) == 0x10, "Vec4_b74de0 size");

// Rigid-body transform block at offset 0x170.
struct Transform_b74de0
{
    Vec4_b74de0 col0;         // 00
    Vec4_b74de0 col1;         // 10
    Vec4_b74de0 col2;         // 20
    Vec4_b74de0 translation;  // 30
};
static_assert(sizeof(Transform_b74de0) == 0x40, "Transform_b74de0 size");

// Rigid body exposing its motion transform at offset 0x170.
struct RigidBody_b74de0
{
    std::uint64_t    unk00[46];  // 00
    Transform_b74de0 transform;  // 170
};
static_assert(offsetof(RigidBody_b74de0, transform) == 0x170, "transform offset");

// Rig descriptor holding the primary body pointer at offset 0x28.
struct RigPair_b74de0
{
    std::uint64_t     unk00[5];  // 00
    RigidBody_b74de0* bodyA;     // 28
};
static_assert(offsetof(RigPair_b74de0, bodyA) == 0x28, "bodyA offset");

// Source frame vectors used to build the constraint in world space.
struct SourceData_b74de0
{
    std::uint64_t unk00[6];  // 00
    Vec4_b74de0   vec30;     // 30
    std::uint64_t unk40[4];  // 40
    Vec4_b74de0   vec60;     // 60
};
static_assert(offsetof(SourceData_b74de0, vec30) == 0x30, "vec30 offset");
static_assert(offsetof(SourceData_b74de0, vec60) == 0x60, "vec60 offset");

// Reference-counted base header storing object byte size at offset 0x08.
struct ReferencedObj_b74de0
{
    void RemoveReference();  // callee at 0xaa2770

    std::uint64_t unk00;            // 00
    std::uint16_t memSizeAndFlags;  // 08
    std::uint16_t unk0A;            // 0A
    std::uint32_t unk0C;            // 0C
};

// Standard constraint data block (0xE0 bytes).
struct ConstraintDataA_b74de0 : public ReferencedObj_b74de0
{
    ConstraintDataA_b74de0();  // callee at 0xb62cf0

    std::uint64_t unk10;      // 10
    std::uint64_t unk18[25];  // 18
};
static_assert(sizeof(ConstraintDataA_b74de0) == 0xE0, "ConstraintDataA_b74de0 size");

// Alternate ragdoll constraint data block (0x110 bytes).
struct ConstraintDataB_b74de0 : public ReferencedObj_b74de0
{
    ConstraintDataB_b74de0();  // callee at 0xb64410

    std::uint64_t unk10;      // 10
    std::uint64_t unk18[31];  // 18
};
static_assert(sizeof(ConstraintDataB_b74de0) == 0x110, "ConstraintDataB_b74de0 size");

// Constraint instance pairing two rigid bodies with a constraint data object.
struct ConstraintInstance_b74de0 : public ReferencedObj_b74de0
{
    ConstraintInstance_b74de0(
        RigidBody_b74de0* a_bodyA, RigidBody_b74de0* a_bodyB, ReferencedObj_b74de0* a_data, std::int32_t a_priority);  // callee at 0xb63680

    std::uint64_t unk10;      // 10
    std::uint64_t unk18[11];  // 18
};
static_assert(sizeof(ConstraintInstance_b74de0) == 0x70, "ConstraintInstance_b74de0 size");

extern void TransformDir_b74de0(Vec4_b74de0* a_out, const Transform_b74de0* a_xform, const Vec4_b74de0* a_vec);
extern void TransformPos_b74de0(Vec4_b74de0* a_out, const Transform_b74de0* a_xform, const Vec4_b74de0* a_vec);
extern void InitDataA_b74de0(
    ConstraintDataA_b74de0* a_data, const Transform_b74de0* a_xformA, const Transform_b74de0* a_xformB,
    const Vec4_b74de0* a_dir, const Vec4_b74de0* a_pos);
extern void InitDataB_b74de0(
    ConstraintDataB_b74de0* a_data, const Transform_b74de0* a_xformA, const Transform_b74de0* a_xformB,
    const Vec4_b74de0* a_dir, const Vec4_b74de0* a_pos);

// Factory allocating and configuring a constraint instance from source frame data.
struct ConstraintFactory_b74de0
{
    // Allocates a reference-counted object from the thread-local heap router.
    template <class T>
    static inline T* AllocateRefObj()
    {
        auto* router = static_cast<MemoryRouter_b74de0*>(TlsGetValue(g_memoryRouterTls_b74de0));
        auto* mem = static_cast<T*>(router->heap->BlockAlloc(static_cast<std::int32_t>(sizeof(T))));
        mem->memSizeAndFlags = static_cast<std::uint16_t>(sizeof(T));
        return mem;
    }

    static ConstraintInstance_b74de0* CreateConstraint(
        const SourceData_b74de0* a_src, const RigPair_b74de0* a_rig, RigidBody_b74de0* a_bodyB, bool a_useAlt);  // compared: 0xb74de0
};
