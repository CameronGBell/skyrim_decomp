// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// HkbTransitionState_b1b7f0, TargetEntry_b1b7f0, TargetArray_b1b7f0, TransitionTargets_b1b7f0, g_heapAlloc_b1b7f0, ReserveArray_b1b7f0, CollectTargets, GetTransitionMode, SetSize, target, unk08, unk09, unk0A, data, size, capacityAndFlags, entries, unk00, unk48, unk49, unk58, unk60, unk68, unk70, unk88: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct TargetArray_b1b7f0;

extern std::uint64_t g_heapAlloc_b1b7f0;
extern void ReserveArray_b1b7f0(void* a_alloc, TargetArray_b1b7f0* a_array, std::int32_t a_newCap, std::int32_t a_elemSize);

// Entry describing one active child target and its transition flags.
struct TargetEntry_b1b7f0
{
    void*        target;  // 00
    std::uint8_t unk08;   // 08
    std::uint8_t unk09;   // 09
    std::uint8_t unk0A;   // 0A
};
static_assert(sizeof(TargetEntry_b1b7f0) == 0x10, "TargetEntry_b1b7f0 size");

// Dynamic array of target entries with Havok-style capacity flags.
struct TargetArray_b1b7f0
{
    // Ensures capacity for a_newSize elements and updates the size field.
    inline void SetSize(std::int32_t a_newSize)
    {
        std::int32_t cap = capacityAndFlags & 0x3FFFFFFF;
        if (cap < a_newSize) {
            std::int32_t doubled = 2 * cap;
            std::int32_t nextCap = doubled > a_newSize ? doubled : a_newSize;
            ReserveArray_b1b7f0(&g_heapAlloc_b1b7f0, this, nextCap, static_cast<std::int32_t>(sizeof(TargetEntry_b1b7f0)));
        }
        size = a_newSize;
    }

    TargetEntry_b1b7f0* data;              // 00
    std::int32_t        size;              // 08
    std::int32_t        capacityAndFlags;  // 0C
};
static_assert(sizeof(TargetArray_b1b7f0) == 0x10, "TargetArray_b1b7f0 size");

// Output structure populated with active transition target entries.
struct TransitionTargets_b1b7f0
{
    TargetArray_b1b7f0* entries;  // 00
    std::uint8_t        unk08;    // 08
    std::uint8_t        unk09;    // 09
    std::uint8_t        unk0A;    // 0A
};

// Transition state node that reports its active source and destination targets.
class HkbTransitionState_b1b7f0
{
public:
    void CollectTargets(std::uint8_t a_flags, TransitionTargets_b1b7f0* a_out);  // compared: 0xb1b7f0
    std::int32_t GetTransitionMode();  // callee at 0xb002f0

    std::uint64_t unk00[9];   // 00
    std::uint8_t  unk48;      // 48
    std::uint8_t  unk49[15];  // 49
    std::uint8_t  unk58;      // 58
    std::uint8_t  unk59[7];   // 59
    void*         unk60;      // 60
    void*         unk68;      // 68
    std::uint64_t unk70[3];   // 70
    std::uint8_t  unk88;      // 88
};
static_assert(offsetof(HkbTransitionState_b1b7f0, unk48) == 0x48, "unk48 offset");
static_assert(offsetof(HkbTransitionState_b1b7f0, unk58) == 0x58, "unk58 offset");
static_assert(offsetof(HkbTransitionState_b1b7f0, unk60) == 0x60, "unk60 offset");
static_assert(offsetof(HkbTransitionState_b1b7f0, unk88) == 0x88, "unk88 offset");
