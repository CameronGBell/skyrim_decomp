// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; array helper included from bscore/BSTArray_ce0a20.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Function1243e70, Vec3_1243e70, InNode_1243e70, PathLoc_1243e70, OutNode_1243e70, DistanceToSegment_11f8630, ConstructNode_1243e70, AddNode_1243e70, ExceedsTolerance: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>
#include <new>

#include "../../bscore/BSTArray_ce0a20.h"

struct Vec3_1243e70
{
    Vec3_1243e70() = default;
    Vec3_1243e70(float a_x, float a_y, float a_z) : x(a_x), y(a_y), z(a_z) {}
    Vec3_1243e70(const Vec3_1243e70& a_rhs) : x(a_rhs.x), y(a_rhs.y), z(a_rhs.z) {}

    Vec3_1243e70 operator*(float a_scale) const
    {
        return Vec3_1243e70(x * a_scale, y * a_scale, z * a_scale);
    }

    float x;  // 00
    float y;  // 04
    float z;  // 08
};
static_assert(sizeof(Vec3_1243e70) == 0xC, "Vec3_1243e70 size");

struct InNode_1243e70
{
    std::uint8_t  unk00[0x18];  // 00
    Vec3_1243e70  pos18;        // 18
    std::uint32_t unk24;        // 24
};
static_assert(sizeof(InNode_1243e70) == 0x28, "InNode_1243e70 size");
static_assert(offsetof(InNode_1243e70, pos18) == 0x18, "InNode_1243e70::pos18 offset");

struct PathLoc_1243e70
{
    explicit PathLoc_1243e70(const InNode_1243e70& a_node);  // callee at 0x11b6760
    PathLoc_1243e70(const PathLoc_1243e70& a_other);         // callee at 0x11b6600
    ~PathLoc_1243e70();                                      // callee at 0x11b6ab0

    Vec3_1243e70  pos00;    // 00
    std::uint32_t unk0C;    // 0C
    void*         ptr10;    // 10
    void*         ptr18;    // 18
    void*         ptr20;    // 20
    std::uint32_t flags28;  // 28
    std::uint32_t unk2C;    // 2C
};
static_assert(sizeof(PathLoc_1243e70) == 0x30, "PathLoc_1243e70 size");

struct OutNode_1243e70
{
    OutNode_1243e70(const PathLoc_1243e70& a_loc, const Vec3_1243e70& a_offset);  // callee at 0x1203cd0

    std::uint8_t  unk00[0x2B];  // 00
    bool          flag2B;       // 2B
    void*         ptr30;        // 30
    Vec3_1243e70  offset38;     // 38
    std::uint32_t unk44;        // 44
};
static_assert(sizeof(OutNode_1243e70) == 0x48, "OutNode_1243e70 size");

inline void ConstructNode_1243e70(OutNode_1243e70* a_slot, PathLoc_1243e70 a_loc, Vec3_1243e70 a_offset)
{
    new (a_slot) OutNode_1243e70(a_loc, a_offset);
}

inline void AddNode_1243e70(BSTArray<OutNode_1243e70, BSScrapArrayAllocator>& a_output,
                            const Vec3_1243e70& a_offset,
                            PathLoc_1243e70 a_loc)
{
    const std::uint32_t index = a_output.AddUninitialized(
        BSTArray<OutNode_1243e70, BSScrapArrayAllocator>::Functor(&a_output),
        a_output.QAllocSize(),
        sizeof(OutNode_1243e70));
    if (index != BSTArrayBase::kNoIndex) {
        ConstructNode_1243e70(&a_output[index], a_loc, a_offset);
    }
}

float DistanceToSegment_11f8630(const Vec3_1243e70& a_point,
                                const Vec3_1243e70& a_start,
                                const Vec3_1243e70& a_end);  // callee at 0x11f8630

bool Function1243e70(const BSTArray<InNode_1243e70, BSScrapArrayAllocator>& a_input,
                     BSTArray<OutNode_1243e70, BSScrapArrayAllocator>& a_output,
                     const Vec3_1243e70& a_dir,
                     float a_tolerance,
                     float a_scale);  // compared: 0x1243e70
