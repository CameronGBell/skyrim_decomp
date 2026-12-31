// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Allocator_aa04d0, g_allocator_aa04d0, ArrayBase_aa04d0, TypedArray_aa04d0, Transform48_aa04d0, Reserve_aa04d0, Skeleton_aa04d0, Pose_aa04d0, EnsureCapacity, ResizeUninit, ReserveExact, SyncModeA, SyncModeB, InitPose, data, size, capacityAndFlags, numBones, numFloats, skeleton, arr08, arr18, arr28, arr40, unk00, unk08, unk10, unk18, unk20, unk28, unk34, unk38: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Allocator_aa04d0;

extern Allocator_aa04d0 g_allocator_aa04d0;

struct ArrayBase_aa04d0
{
    void*         data;              // 00
    std::int32_t  size;              // 08
    std::uint32_t capacityAndFlags;  // 0C
};

void Reserve_aa04d0(Allocator_aa04d0& a_alloc, ArrayBase_aa04d0* a_array, std::int32_t a_reqElem, std::int32_t a_elemSize);

template <class T>
struct TypedArray_aa04d0
{
    // Grows capacity using doubling growth when below a_minCap.
    void EnsureCapacity(std::int32_t a_minCap)
    {
        const std::int32_t cap = static_cast<std::int32_t>(capacityAndFlags & 0x3FFFFFFFU);
        if (cap < a_minCap) {
            const std::int32_t doubled = cap * 2;
            Reserve_aa04d0(g_allocator_aa04d0, reinterpret_cast<ArrayBase_aa04d0*>(this),
                a_minCap < doubled ? doubled : a_minCap, static_cast<std::int32_t>(sizeof(T)));
        }
    }

    // Grows capacity using doubling growth and updates the element count.
    void ResizeUninit(std::int32_t a_newSize)
    {
        EnsureCapacity(a_newSize);
        size = a_newSize;
    }

    // Reserves at least the requested exact element capacity without doubling.
    void ReserveExact(std::int32_t a_minCap)
    {
        const std::int32_t cap = static_cast<std::int32_t>(capacityAndFlags & 0x3FFFFFFFU);
        if (cap < a_minCap) {
            Reserve_aa04d0(g_allocator_aa04d0, reinterpret_cast<ArrayBase_aa04d0*>(this),
                a_minCap, static_cast<std::int32_t>(sizeof(T)));
        }
    }

    T*            data;              // 00
    std::int32_t  size;              // 08
    std::uint32_t capacityAndFlags;  // 0C
};

struct Transform48_aa04d0
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
};
static_assert(sizeof(Transform48_aa04d0) == 0x30, "Transform48_aa04d0 size");

struct Skeleton_aa04d0
{
    std::uint8_t unk00[0x30];  // 00
    std::int32_t numBones;     // 30
    std::uint8_t unk34[0x2C];  // 34
    std::int32_t numFloats;    // 60
};
static_assert(offsetof(Skeleton_aa04d0, numBones) == 0x30, "numBones offset");
static_assert(offsetof(Skeleton_aa04d0, numFloats) == 0x60, "numFloats offset");

class Pose_aa04d0
{
public:
    void SyncModeA(void* a_param);
    void SyncModeB(void* a_param);
    void InitPose(std::int32_t a_mode, void* a_unused, void* a_param);

    Skeleton_aa04d0*                      skeleton;  // 00
    TypedArray_aa04d0<Transform48_aa04d0> arr08;     // 08
    TypedArray_aa04d0<Transform48_aa04d0> arr18;     // 18
    TypedArray_aa04d0<std::uint32_t>      arr28;     // 28
    std::uint64_t                         unk38;     // 38
    TypedArray_aa04d0<std::uint32_t>      arr40;     // 40
};
static_assert(offsetof(Pose_aa04d0, arr08) == 0x08, "arr08 offset");
static_assert(offsetof(Pose_aa04d0, arr18) == 0x18, "arr18 offset");
static_assert(offsetof(Pose_aa04d0, arr28) == 0x28, "arr28 offset");
static_assert(offsetof(Pose_aa04d0, arr40) == 0x40, "arr40 offset");
