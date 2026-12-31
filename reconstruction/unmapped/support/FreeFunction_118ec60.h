// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function118ec60, ComObj_118ec60, StateCache_118ec60: GUESS(low) STANDIN
// a_self, a_dst, a_src, QueryInterface, AddRef, Release, ReleaseAndClear, AssignRef, unk000, arr0E8, unk118, arr148, unk1A8, ptr1B8, unk1C0, arr240, unk2D8, ptr3B0, arr3B8, arr3D8, unk418, ptr458, ptr460, ptr468, ptr470, ptr478, ptr480, ptr488: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct ComObj_118ec60
{
    virtual void QueryInterface();  // 00
    virtual void AddRef();          // 08
    virtual void Release();         // 10
};

struct StateCache_118ec60
{
    static void ReleaseAndClear(ComObj_118ec60*& a_dst)
    {
        if (a_dst) {
            a_dst->Release();
        }
        a_dst = nullptr;
    }

    static void AssignRef(ComObj_118ec60*& a_dst, ComObj_118ec60*& a_src)
    {
        if (a_dst) {
            a_dst->Release();
        }
        a_dst = a_src;
        if (a_dst) {
            a_dst->AddRef();
        }
    }

    std::uint8_t    unk000[0xE8];   // 000
    ComObj_118ec60* arr0E8[6];      // 0E8
    std::uint8_t    unk118[0x30];   // 118
    ComObj_118ec60* arr148[12];     // 148
    std::uint8_t    unk1A8[0x10];   // 1A8
    ComObj_118ec60* ptr1B8;         // 1B8
    std::uint8_t    unk1C0[0x80];   // 1C0
    ComObj_118ec60* arr240[19];     // 240
    std::uint8_t    unk2D8[0xD8];   // 2D8
    ComObj_118ec60* ptr3B0;         // 3B0
    ComObj_118ec60* arr3B8[4];      // 3B8
    ComObj_118ec60* arr3D8[8];      // 3D8
    std::uint8_t    unk418[0x40];   // 418
    ComObj_118ec60* ptr458;         // 458
    ComObj_118ec60* ptr460;         // 460
    ComObj_118ec60* ptr468;         // 468
    ComObj_118ec60* ptr470;         // 470
    ComObj_118ec60* ptr478;         // 478
    ComObj_118ec60* ptr480;         // 480
    ComObj_118ec60* ptr488;         // 488
};
static_assert(offsetof(StateCache_118ec60, arr0E8) == 0x0E8, "arr0E8 offset");
static_assert(offsetof(StateCache_118ec60, arr148) == 0x148, "arr148 offset");
static_assert(offsetof(StateCache_118ec60, ptr1B8) == 0x1B8, "ptr1B8 offset");
static_assert(offsetof(StateCache_118ec60, arr240) == 0x240, "arr240 offset");
static_assert(offsetof(StateCache_118ec60, ptr3B0) == 0x3B0, "ptr3B0 offset");
static_assert(offsetof(StateCache_118ec60, arr3B8) == 0x3B8, "arr3B8 offset");
static_assert(offsetof(StateCache_118ec60, arr3D8) == 0x3D8, "arr3D8 offset");
static_assert(offsetof(StateCache_118ec60, ptr458) == 0x458, "ptr458 offset");
static_assert(offsetof(StateCache_118ec60, ptr488) == 0x488, "ptr488 offset");

void Function118ec60(StateCache_118ec60* a_self);  // compared: 0x118ec60
