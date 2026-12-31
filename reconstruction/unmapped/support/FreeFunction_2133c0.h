// Source exposure: mixed (the pinned image listing; bscore/AutoMemContext.h, labelled there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// AutoMemContext: from bscore/AutoMemContext.h, labelled there
// Function2133c0, Allocator_2133c0, Vec3_2133c0, Matrix3_2133c0, BoundInput_2133c0, MultiBoundShape_2133c0, MultiBoundAABB_2133c0, MultiBoundOBB_2133c0, g_allocator_2133c0, g_allocatorState_2133c0, g_zeroPoint_2133c0, g_identityMatrix_2133c0: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/AutoMemContext.h"

// Process allocator view providing one-time setup and block allocation.
class Allocator_2133c0
{
public:
    void  EnsureInit_cde810(std::uint32_t* a_state);                                     // callee at 0xcde810
    void* Allocate_cde250(std::size_t a_size, std::int32_t a_align, bool a_alignReq);    // callee at 0xcde250

    bool          initialized00;       // 00
    std::uint16_t numHeaps02;          // 02
    std::uint16_t numPhysicalHeaps04;  // 04
    void**        heaps08;             // 08
};

extern Allocator_2133c0 g_allocator_2133c0;
extern std::uint32_t    g_allocatorState_2133c0;

inline void* operator new(std::size_t a_size)
{
    if (g_allocatorState_2133c0 != 2) {
        g_allocator_2133c0.EnsureInit_cde810(&g_allocatorState_2133c0);
    }
    return g_allocator_2133c0.Allocate_cde250(a_size, 0, false);
}

// Three-component float vector for centers, half-extents, and Euler angles.
struct Vec3_2133c0
{
    Vec3_2133c0() = default;
    Vec3_2133c0(const Vec3_2133c0& a_other) :
        x(a_other.x),
        y(a_other.y),
        z(a_other.z)
    {
    }

    float x;  // 00
    float y;  // 04
    float z;  // 08
};
static_assert(sizeof(Vec3_2133c0) == 0x0C, "Vec3_2133c0 size");

// 3x3 rotation matrix initialized from Euler angles via 0xede280.
struct Matrix3_2133c0
{
    void SetEulerAngles_ede280(float a_x, float a_y, float a_z);  // callee at 0xede280

    float entry[3][3];  // 00
};
static_assert(sizeof(Matrix3_2133c0) == 0x24, "Matrix3_2133c0 size");

// Input bounding box extents read by Function2133c0.
struct BoundInput_2133c0
{
    Vec3_2133c0 center00;       // 00
    Vec3_2133c0 halfExtents0C;  // 0C
};
static_assert(offsetof(BoundInput_2133c0, halfExtents0C) == 0x0C, "halfExtents0C offset");

extern const Vec3_2133c0    g_zeroPoint_2133c0;
extern const Matrix3_2133c0 g_identityMatrix_2133c0;

// Base multi-bound shape constructed by 0xfe4fb0.
class MultiBoundShape_2133c0
{
public:
    MultiBoundShape_2133c0();           // callee at 0xfe4fb0
    virtual ~MultiBoundShape_2133c0();  // 00

    std::uint32_t refCount08;  // 08
    std::uint32_t unk0C;       // 0C
    std::uint32_t unk10;       // 10
    std::uint32_t unk14;       // 14
};
static_assert(sizeof(MultiBoundShape_2133c0) == 0x18, "MultiBoundShape_2133c0 size");

// Axis-aligned bounding box shape (0x40 bytes).
class MultiBoundAABB_2133c0 : public MultiBoundShape_2133c0
{
public:
    MultiBoundAABB_2133c0(const Vec3_2133c0& a_center, const Vec3_2133c0& a_halfExtents) :
        center1C(a_center),
        halfExtents2C(a_halfExtents)
    {
    }
    ~MultiBoundAABB_2133c0() override;  // unwind callee at 0x213940

    std::uint32_t unk18;          // 18
    Vec3_2133c0   center1C;       // 1C
    std::uint32_t unk28;          // 28
    Vec3_2133c0   halfExtents2C;  // 2C
    std::uint64_t unk38;          // 38
};
static_assert(offsetof(MultiBoundAABB_2133c0, center1C) == 0x1C, "center1C offset");
static_assert(offsetof(MultiBoundAABB_2133c0, halfExtents2C) == 0x2C, "halfExtents2C offset");
static_assert(sizeof(MultiBoundAABB_2133c0) == 0x40, "MultiBoundAABB_2133c0 size");

// Oriented bounding box shape (0x68 bytes) extending MultiBoundAABB_2133c0 with a 3x3 rotation.
class MultiBoundOBB_2133c0 : public MultiBoundAABB_2133c0
{
public:
    MultiBoundOBB_2133c0(const Vec3_2133c0& a_center, const Vec3_2133c0& a_halfExtents, const Matrix3_2133c0& a_rot) :
        MultiBoundAABB_2133c0(a_center, a_halfExtents),
        rotation40(a_rot),
        valid64(Validate_fd0af0())
    {
    }
    ~MultiBoundOBB_2133c0() override;

    bool Validate_fd0af0();  // callee at 0xfd0af0

    Matrix3_2133c0 rotation40;  // 40
    bool           valid64;     // 64
};
static_assert(offsetof(MultiBoundOBB_2133c0, rotation40) == 0x40, "rotation40 offset");
static_assert(offsetof(MultiBoundOBB_2133c0, valid64) == 0x64, "valid64 offset");
static_assert(sizeof(MultiBoundOBB_2133c0) == 0x68, "MultiBoundOBB_2133c0 size");

MultiBoundAABB_2133c0* Function2133c0(const BoundInput_2133c0* a_bounds, const Vec3_2133c0* a_angles);  // compared: 0x2133c0
