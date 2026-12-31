// Source exposure: mixed (community declarations through BSPointerHandleSmartPointer.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; handle lookup helpers from skyrim_shared/refs/BSPointerHandleSmartPointer.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Function764fd0, Point3_764fd0, FormBase_764fd0, Actor_764fd0, ActorHandle_764fd0, ActorPtr_764fd0, ActorHandleArray_764fd0, DistanceCompare_764fd0: GUESS(low)
// x, y, z, unk08, unk30, position, data, unk08_arr, size, origin, a_array, a_key, a_cmp, a_found, a_x, a_y, a_z, a_lhs, a_rhs, SqrLength: GUESS(low)
// BSHandleRefObject, NiPointer, BSPointerHandle, BSPointerHandleManagerInterface, BSPointerHandleSmartPointer: from skyrim_shared/refs/BSPointerHandleSmartPointer.h
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../skyrim_shared/refs/BSPointerHandleSmartPointer.h"

struct Point3_764fd0
{
    float x;  // 00
    float y;  // 04
    float z;  // 08

    Point3_764fd0(float a_x, float a_y, float a_z) : x(a_x), y(a_y), z(a_z) {}

    Point3_764fd0 operator-(const Point3_764fd0& a_rhs) const
    {
        return Point3_764fd0(x - a_rhs.x, y - a_rhs.y, z - a_rhs.z);
    }

    float SqrLength() const { return x * x + y * y + z * z; }
};
static_assert(sizeof(Point3_764fd0) == 0x0C, "Point3_764fd0 size");

class FormBase_764fd0
{
public:
    virtual ~FormBase_764fd0();  // 00

    std::uint8_t unk08[0x18];  // 08
};
static_assert(sizeof(FormBase_764fd0) == 0x20, "FormBase_764fd0 size");

class Actor_764fd0 : public FormBase_764fd0, public BSHandleRefObject
{
public:
    std::uint8_t  unk30[0x24];  // 30
    Point3_764fd0 position;     // 54
};
static_assert(offsetof(Actor_764fd0, position) == 0x54, "Actor_764fd0::position offset");

using ActorHandle_764fd0 = BSPointerHandle<Actor_764fd0>;
using ActorPtr_764fd0 = BSPointerHandleSmartPointer<BSPointerHandleManagerInterface<Actor_764fd0>>;

struct ActorHandleArray_764fd0
{
    ActorHandle_764fd0* data;       // 00
    std::uint64_t       unk08_arr;  // 08
    std::uint32_t       size;       // 10
};
static_assert(offsetof(ActorHandleArray_764fd0, size) == 0x10, "ActorHandleArray_764fd0::size offset");

struct DistanceCompare_764fd0
{
    Point3_764fd0 origin;  // 00

    std::int32_t operator()(const ActorHandle_764fd0& a_lhs, const ActorHandle_764fd0& a_rhs) const
    {
        const ActorPtr_764fd0 lhs(a_lhs);
        const ActorPtr_764fd0 rhs(a_rhs);
        std::int32_t          result = 0;
        if (lhs && rhs) {
            const Point3_764fd0 deltaLhs = lhs->position - origin;
            const Point3_764fd0 deltaRhs = rhs->position - origin;
            const float         distLhs = deltaLhs.SqrLength();
            const float         distRhs = deltaRhs.SqrLength();
            if (distLhs > distRhs) {
                result = 1;
            } else if (distLhs < distRhs) {
                result = -1;
            }
        }
        return result;
    }
};

std::uint32_t Function764fd0(
    const ActorHandleArray_764fd0& a_array,
    const ActorHandle_764fd0&      a_key,
    const DistanceCompare_764fd0&  a_cmp,
    bool&                          a_found);  // compared: 0x764fd0
