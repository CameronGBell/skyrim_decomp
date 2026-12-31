// Source exposure: mixed (community declarations through bscore/BSScrapArray.h; project units FreeFunction_11c16e0.h and HeapSortArray_ce0f40.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; sort comparator and partition follow FreeFunction_11c16e0 and HeapSortArray_ce0f40 in this project.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSScrapArray, BSScrapArrayAllocator, BSTArrayBase, BSTArrayAllocatorFunctor: from bscore/BSScrapArray.h, labelled there
// Function11c7210, Vec3_11c7210, ScoredItem_11c7210, TargetEntry_11c7210, TargetOwner_11c7210, ScrapItems_11c7210, ScrapUIntArray_11c7210, Compare_11c7210, SortIndicesOutOfLine_11c7210, Context_11c7210: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <utility>

#include "bscore/BSScrapArray.h"

struct Vec3_11c7210
{
    Vec3_11c7210() = default;
    Vec3_11c7210(float a_x, float a_y, float a_z) : x(a_x), y(a_y), z(a_z) {}

    Vec3_11c7210& operator=(const Vec3_11c7210& a_rhs)
    {
        x = a_rhs.x;
        y = a_rhs.y;
        z = a_rhs.z;
        return *this;
    }

    Vec3_11c7210 operator*(float a_scale) const
    {
        return Vec3_11c7210(x * a_scale, y * a_scale, z * a_scale);
    }

    float x;  // 00
    float y;  // 04
    float z;  // 08
};
static_assert(sizeof(Vec3_11c7210) == 0x0C, "Vec3_11c7210 size");

struct ScoredItem_11c7210
{
    std::uint8_t  unk00[0x20];  // 00
    Vec3_11c7210  vec20;        // 20
    float         scale2C;      // 2C
    float         score;        // 30
    std::uint32_t unk34;        // 34
};
static_assert(sizeof(ScoredItem_11c7210) == 0x38, "ScoredItem_11c7210 size");

struct TargetEntry_11c7210
{
    std::uint8_t  unk00[0x38];  // 00
    Vec3_11c7210  vec38;        // 38
    std::uint32_t unk44;        // 44
};
static_assert(sizeof(TargetEntry_11c7210) == 0x48, "TargetEntry_11c7210 size");

struct TargetOwner_11c7210
{
    std::uint8_t         unk00[0x90];  // 00
    TargetEntry_11c7210* entries90;    // 90
};
static_assert(offsetof(TargetOwner_11c7210, entries90) == 0x90, "TargetOwner_11c7210::entries90 offset");

class ScrapItems_11c7210 : public BSScrapArray<ScoredItem_11c7210>
{
public:
    ScrapItems_11c7210(std::uint32_t a_size, std::uint32_t a_capacity);  // callee at 0x11c4740
};

class ScrapUIntArray_11c7210 : public BSScrapArrayAllocator, public BSTArrayBase
{
public:
    bool ReserveStorage(std::uint32_t a_count)
    {
        BSTArrayAllocatorFunctor<BSScrapArrayAllocator> functor(this);
        return InitialReserve(functor, a_count, sizeof(std::uint32_t));
    }

    explicit ScrapUIntArray_11c7210(std::uint32_t a_count)
    {
        _size = 0;
        if (ReserveStorage(a_count) && a_count != 0) {
            _size = a_count;
        }
    }

    ~ScrapUIntArray_11c7210()
    {
        if (_data) {
            Deallocate();
            _size = 0;
        }
    }

    std::uint32_t* data() const { return static_cast<std::uint32_t*>(_data); }
    std::uint32_t& operator[](std::uint32_t a_pos) { return data()[a_pos]; }
};

struct Compare_11c7210
{
    const ScrapItems_11c7210* items;

    int operator()(const std::uint32_t& a_left, const std::uint32_t& a_right) const
    {
        if (items->data()[a_left].score > items->data()[a_right].score) {
            return 1;
        }
        if (items->data()[a_right].score > items->data()[a_left].score) {
            return -1;
        }
        return 0;
    }
};

void SortIndicesOutOfLine_11c7210(ScrapUIntArray_11c7210& a_array, const Compare_11c7210& a_compare, std::uint32_t a_low, std::uint32_t a_high);  // callee at 0x11c16e0

class Context_11c7210
{
public:
    bool BuildItems(ScrapItems_11c7210& a_items);                                        // callee at 0x11c69d0
    void MergePair(ScoredItem_11c7210* a_first, ScoredItem_11c7210* a_second);           // callee at 0x11c5ef0

    std::uint64_t        unk00;    // 00
    TargetOwner_11c7210* owner08;  // 08
    std::uint32_t        count10;  // 10
    std::uint32_t        count14;  // 14
};
static_assert(offsetof(Context_11c7210, count14) == 0x14, "Context_11c7210::count14 offset");

bool Function11c7210(Context_11c7210* a_self);
