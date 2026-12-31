// Source exposure: mixed (community declarations and sibling game-code names, through the included header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// CombatState_855990, a_owner, owner, items, records, interval, unkNN: GUESS(low) STANDIN; the owner of the constructor is not identified
// Timer855990, Set, start, duration, a_duration, g_time324430c: GUESS(low) STANDIN
// Point855990, x, y, z, g_zeroPoint331c458, Function1d6e40, g_leastA20a51c8, g_mostA20a51e0, g_leastB20a4d00, g_mostB20a4d18: GUESS(low) STANDIN
// SmartPtr857e10: from Obj857e10.h, labelled there
// BSTArray: from bscore/BSTArray_ce0a20.h, labelled there
#pragma once

#include "../../bscore/BSTArray_ce0a20.h"
#include "Obj857e10.h"

#include <cstddef>
#include <cstdint>

extern float g_time324430c;  // data at 0x324430c

// The settings of two ranges that a number is taken from.
extern float g_leastA20a51c8;  // data at 0x20a51c8
extern float g_mostA20a51e0;   // data at 0x20a51e0
extern float g_leastB20a4d00;  // data at 0x20a4d00
extern float g_mostB20a4d18;   // data at 0x20a4d18

float Function1d6e40(float a_least, float a_most);  // callee at 0x1d6e40; guess: a random number between the two

// Three coordinates, copied one by one.
struct Point855990
{
    Point855990(const Point855990& a_other) : x(a_other.x), y(a_other.y), z(a_other.z) {}

    float x;  // 00
    float y;  // 04
    float z;  // 08
};
static_assert(sizeof(Point855990) == 0x0C, "Point855990 size");

extern const Point855990 g_zeroPoint331c458;  // data at 0x331c458

// A length of time that starts at one moment.
struct Timer855990
{
    Timer855990() : start(0.0f), duration(0.0f) {}

    // Starts now.
    void Set(float a_duration)
    {
        start = g_time324430c;
        duration = a_duration;
    }

    float start;     // 00
    float duration;  // 04
};
static_assert(sizeof(Timer855990) == 0x08, "Timer855990 size");

class CombatState_855990
{
public:
    explicit CombatState_855990(void* a_owner);  // compared: 0x855990

    float         unk00;    // 00
    bool          unk04;    // 04
    bool          unk05;    // 05
    bool          unk06;    // 06
    bool          unk07;    // 07
    bool          unk08;    // 08
    bool          unk09;    // 09
    bool          unk0A;    // 0A
    std::uint32_t unk0C;    // 0C
    Point855990   point;    // 10
    float         unk1C;    // 1C
    float         unk20;    // 20
    float         unk24;    // 24
    float         unk28;    // 28
    Timer855990   timer2C;  // 2C
    Timer855990   timer34;  // 34
    Timer855990   timer3C;  // 3C
    Timer855990   timer44;  // 44
    // Cleanup at 0x50 uses the smart pointer array destructor at 0x857e10.
    // The second destructor at 0x857eb0 frees storage without visiting elements.
    BSTArray<SmartPtr857e10, BSTArrayHeapAllocator> items;  // 50
    float         unk68;    // 68
    bool          unk6C;    // 6C
    bool          unk6D;    // 6D
    float         interval;  // 70
    float         unk74;    // 74
    float         unk78;    // 78
    BSTArray<void*, BSTArrayHeapAllocator> records;  // 80
    void*         owner;    // 98
    bool          unkA0;    // A0
    Timer855990   timerA4;  // A4
    Timer855990   timerAC;  // AC
    Timer855990   timerB4;  // B4
};
static_assert(offsetof(CombatState_855990, point) == 0x10, "CombatState_855990::point offset");
static_assert(offsetof(CombatState_855990, items) == 0x50, "CombatState_855990::items offset");
static_assert(offsetof(CombatState_855990, records) == 0x80, "CombatState_855990::records offset");
static_assert(offsetof(CombatState_855990, owner) == 0x98, "CombatState_855990::owner offset");
static_assert(offsetof(CombatState_855990, timerB4) == 0xB4, "CombatState_855990::timerB4 offset");
