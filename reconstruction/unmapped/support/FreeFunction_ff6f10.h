// Source exposure: mixed (community declarations, sibling game-code and 2013 map names through bscore/BSTArray_ce0a20.h; the pinned image listing and its exception data).
// Code origin: original reconstruction from the pinned image listing; uses BSTArray from bscore/BSTArray_ce0a20.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Functionff6f10, Point3_ff6f10, PointArray_ff6f10, Spline_ff6f10: GUESS(low) STANDIN
// BSTArray, BSTArrayBase, BSTArrayHeapAllocator: declared and labelled in bscore/BSTArray_ce0a20.h
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSTArray_ce0a20.h"

struct Point3_ff6f10
{
    float x;  // 00
    float y;  // 04
    float z;  // 08
};
static_assert(sizeof(Point3_ff6f10) == 0xC, "Point3_ff6f10 size");

struct PointArray_ff6f10 : BSTArray<Point3_ff6f10, BSTArrayHeapAllocator>
{
    void PushPoint_8cef80(const Point3_ff6f10& a_point);  // callee at 0x8cef80
};
static_assert(sizeof(PointArray_ff6f10) == 0x18, "PointArray_ff6f10 size");

struct Spline_ff6f10
{
    PointArray_ff6f10 points;  // 00
    std::uint32_t     mode;    // 18
};
static_assert(offsetof(Spline_ff6f10, mode) == 0x18, "Spline_ff6f10::mode offset");

void Functionff6f10(Spline_ff6f10* a_self, const Point3_ff6f10& a_point);  // compared: 0xff6f10
