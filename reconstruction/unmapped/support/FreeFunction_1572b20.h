// Source exposure: mixed (the pinned image listing and its run-time type information; community declarations through the included header).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSOrientedBoxConstructor: EXE_RTTI
// BSShapeConstructor, NiPoint3: declared and labelled in the included headers
// start, end, unk20, unk24, g_zeroPoint331c458, BuildShape1572fd0, CreateOrientedBox1572b20, a_target, a_start, a_end, a_unk20, a_unk24, a_constructor, a_origin, a_arg3, a_arg4, box: GUESS(low)
// Adapted bodies: none.
#pragma once

#include <cstddef>

#include "BSBoxConstructor_1572990.h"

// Describes a box that need not be parallel to the axes; the two points and two numbers give its place.
class BSOrientedBoxConstructor : public BSShapeConstructor
{
public:
    // Keeps the values as they are.
    BSOrientedBoxConstructor(const NiPoint3& a_start, const NiPoint3& a_end, float a_unk20, float a_unk24) :
        start{ a_start.x, a_start.y, a_start.z },
        end{ a_end.x, a_end.y, a_end.z },
        unk20(a_unk20),
        unk24(a_unk24)
    {
    }

    NiPoint3 start;  // 08
    NiPoint3 end;    // 14
    float    unk20;  // 20
    float    unk24;  // 24
};
static_assert(offsetof(BSOrientedBoxConstructor, unk20) == 0x20, "BSOrientedBoxConstructor::unk20 offset");

extern const NiPoint3 g_zeroPoint331c458;

void BuildShape1572fd0(void* a_target, BSShapeConstructor* a_constructor, const NiPoint3& a_origin, void* a_arg3, void* a_arg4);  // callee at 0x1572fd0

void CreateOrientedBox1572b20(void* a_target, const NiPoint3& a_start, const NiPoint3& a_end, float a_unk20, float a_unk24, void* a_arg3,
    void* a_arg4);  // compared: 0x1572b20
