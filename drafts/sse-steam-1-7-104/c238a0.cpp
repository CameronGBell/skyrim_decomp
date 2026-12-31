// Near miss: 93.07% | register-schedule
// Source exposure: mixed (the pinned image listing; through the included merged headers, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// 0xc238a0 AddLinearRowc238a0
// Adapted bodies: the marking of the entry from AddAngularEntry in the merged bshavok/FreeFunction_c22910.cpp
// kEntryType, entry: GUESS(low)
// LinearEntryc238a0, row, LinearRowc238a0, linear, angular, type, number, unk30, unk34, LinearDrivec238a0, positionA, positionB, axis, BuildLinearRow, AddLinearRowc238a0: GUESS(low)
// a_positionA, a_positionB, a_axis, a_input, a_scale, a_numerator, a_row, a_drive, a_cursor, first, second, SetCross, SetRotated, SumOfFour, a_out, a_left, a_right, a_rotation, a_vector, turnA, turnB, armA, armB, squaresA, squaresB, weights, total, pairs, sum, share, inverse, offset, unk38: GUESS(low)
// JacobianInput, Accumulator_10d9270, weight, rotation, Rotate, unk70, unk20, RotationColumns_10d9270, hkVector4: from bshavok/FreeFunction_c22be0.h, labelled there or in the headers that it includes
// VectorDirection, Cross, DotValue3: from bshavok/VectorDirection.h, labelled there
#include <cfloat>
#include <cstddef>
#include <cstdint>

#include "../../reconstruction/bshavok/FreeFunction_c22be0.h"
#include "../../reconstruction/bshavok/VectorDirection.h"

// What the solver needs for one direction in which two bodies are held together. The fourth numbers have uses of their own.
struct LinearRowc238a0
{
    hkVector4 linear;      // 00
    hkVector4 angular[2];  // 10, one for each body, in the space of that body
};
static_assert(sizeof(LinearRowc238a0) == 0x30, "LinearRowc238a0 size");

// The cross product of two vectors.
static inline void SetCross(hkVector4& a_out, const hkVector4& a_left, const hkVector4& a_right)
{
    a_out.quad = VectorDirection::Cross(a_left.quad, a_right.quad);
}

// A vector turned by a rotation.
static inline void SetRotated(hkVector4& a_out, const RotationColumns_10d9270& a_rotation, const hkVector4& a_vector)
{
    a_out.quad = a_rotation.Rotate(a_vector.quad);
}

// The sum of all four lanes as a number.
static inline float SumOfFour(const hkVector4& a_vector)
{
    hkVector4 pairs;
    pairs.quad = _mm_add_ps(_mm_shuffle_ps(a_vector.quad, a_vector.quad, 0x4E), a_vector.quad);  // each lane plus the one two further
    float sum;
    _mm_store_ss(&sum, _mm_add_ps(pairs.quad, _mm_shuffle_ps(pairs.quad, pairs.quad, 0xB1)));  // the first lane as a number
    return sum;
}

// Builds the row for one direction: a place on each body, held together along the axis.
// The original has this expanded in place in its caller.
__forceinline void BuildLinearRow(const hkVector4& a_positionA, const hkVector4& a_positionB, const hkVector4& a_axis, const JacobianInput& a_input, float a_scale, float a_numerator, LinearRowc238a0& a_row)
{
    const auto* first = static_cast<const Accumulator_10d9270*>(a_input.unk30);
    const auto* second = static_cast<const Accumulator_10d9270*>(a_input.unk38);
    a_row.linear = a_axis;
    hkVector4 armA;
    hkVector4 armB;
    armA.quad = _mm_sub_ps(a_positionA.quad, first->unk70.quad);   // from the center of mass of each body to its place
    armB.quad = _mm_sub_ps(a_positionB.quad, second->unk70.quad);  // the same for the second body
    hkVector4 turnA;
    hkVector4 turnB;
    SetCross(turnA, armA, a_axis);
    SetCross(turnB, a_axis, armB);
    SetRotated(a_row.angular[0], first->rotation, turnA);
    SetRotated(a_row.angular[1], second->rotation, turnB);

    // What both bodies give way, turning about their three axes, and moving in the fourth lane.
    hkVector4 squaresA;
    hkVector4 squaresB;
    squaresA.quad = _mm_mul_ps(a_row.angular[0].quad, a_row.angular[0].quad);  // multiplies lane by lane
    squaresB.quad = _mm_mul_ps(a_row.angular[1].quad, a_row.angular[1].quad);  // multiplies lane by lane
    squaresA.quad = _mm_mul_ps(squaresA.quad, first->weight.quad);             // times the weights of the body
    squaresB.quad = _mm_mul_ps(squaresB.quad, second->weight.quad);            // times the weights of the body
    hkVector4 total;
    total.quad = _mm_add_ps(squaresB.quad, squaresA.quad);  // adds lane by lane
    hkVector4 weights;
    weights.quad = _mm_add_ps(second->weight.quad, first->weight.quad);  // adds lane by lane
    total.quad = _mm_shuffle_ps(total.quad, _mm_unpackhi_ps(total.quad, weights.quad), 0xC4);  // the fourth lane from the weights
    const float share = SumOfFour(total) + FLT_EPSILON;
    const float inverse = a_numerator / share;
    a_row.angular[1](3) = share;
    a_row.angular[0](3) = inverse;

    hkVector4 offset;
    offset.quad = _mm_sub_ps(a_positionB.quad, a_positionA.quad);  // how far the places are apart
    a_row.linear(3) = VectorDirection::DotValue3(offset.quad, a_axis.quad) * a_scale;
}

// What the caller works out for one direction.
struct LinearDrivec238a0
{
    hkVector4     positionA;  // 00
    hkVector4     positionB;  // 10
    hkVector4     axis;       // 20
    std::uint32_t unk30;      // 30
    float         unk34;      // 34
};
static_assert(offsetof(LinearDrivec238a0, unk34) == 0x34, "LinearDrivec238a0::unk34 offset");

// A row that is written at a cursor. The type shares its place with the lowest byte of the first number.
struct LinearEntryc238a0
{
    union
    {
        std::uint8_t    type;    // 00
        float           number;  // 00
        LinearRowc238a0 row;     // 00
    };
    std::uint32_t unk30;  // 30
    float         unk34;  // 34
    std::uint64_t unk38;  // 38, not written here
};
static_assert(sizeof(LinearEntryc238a0) == 0x40, "LinearEntryc238a0 size");

// Writes a row at the cursor and moves the cursor behind it.
void AddLinearRowc238a0(const LinearDrivec238a0& a_drive, const JacobianInput& a_input, LinearEntryc238a0*& a_cursor);  // compared: 0xc238a0

// Writes a row at the cursor and moves the cursor behind it.
void AddLinearRowc238a0(const LinearDrivec238a0& a_drive, const JacobianInput& a_input, LinearEntryc238a0*& a_cursor)
{
    constexpr std::uint8_t kEntryType = 7;

    BuildLinearRow(a_drive.positionA, a_drive.positionB, a_drive.axis, a_input, a_input.unk20, 1.0f, a_cursor->row);

    LinearEntryc238a0* const entry = a_cursor;
    const float               unk34 = a_drive.unk34;
    entry->unk30 = a_drive.unk30;
    entry->unk34 = unk34;
    // NOTE: original adds a tiny step to the first number and then overwrites its lowest byte with the type
    entry->number += FLT_EPSILON;
    entry->type = kEntryType;
    a_cursor = entry + 1;
}
