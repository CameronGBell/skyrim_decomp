// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; community declarations and the sibling decompilations through the included headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkpConstraintInstance: CRASHLOGGER_PDB(59818@2026.10.24)
// ConstraintRecord_10a22d0, RecordBody_10a22d0, BodyInfo_10a22d0: GUESS(low) STANDIN
// IsOrderedBefore, GetPivotsInWorld, GetOrder, order, info, bodies, constraint, unk00, a_pivotA, a_pivotB, a_left, a_right, kPivotCount: GUESS(low)
// SortRecords, RecordOrder, unk008, unk020, unk060, unk0A0, unk0C0, unk0D0, unk0E0, unk0F0, unk120, unk150, unk160, unk170, unk174, unk178, unk17C, unk17D, unk17E, unk17F, unk180, a_records, a_count, a_isBefore, a_source, pass, i, moved: GUESS(low)
// SolverVector, SolverIntVector, SolverTriplet, lanes, a_value, first, second, third: GUESS(low) STANDIN
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>

#include "bshavok/hkVector4_b06940.h"

class hkpConstraintInstance
{
public:
    // The points of the two bodies that the constraint holds together, in world space.
    void GetPivotsInWorld(hkVector4& a_pivotA, hkVector4& a_pivotB) const;  // callee at 0xb63aa0
};

// The part of a body's data that gives it a place in the order.
struct BodyInfo_10a22d0
{
    std::uint8_t  unk00[0x13C];               // 000
    std::uint32_t order;         // 13C
};
static_assert(offsetof(BodyInfo_10a22d0, order) == 0x13C, "BodyInfo_10a22d0 order offset");

struct RecordBody_10a22d0
{
    // Look up the sorting key of this body.
    std::uint32_t GetOrder() const { return info->order; }

    std::uint8_t            unk00[0x78];  // 00
    const BodyInfo_10a22d0* info;         // 78
};
static_assert(offsetof(RecordBody_10a22d0, info) == 0x78, "RecordBody_10a22d0 info offset");

// guess: a vector of the solver, assigned as a whole; the copy constructor and the assignment of a record treat
// these three differently from the hkVector4 groups behind them.
struct SolverVector
{
    SolverVector& operator=(const SolverVector& a_value)
    {
        lanes = a_value.lanes;
        return *this;
    }

    __m128 lanes;
};

// An integer vector in the pair that follows the two groups of three vectors.
struct SolverIntVector
{
    __m128i lanes;
};

// A group of three vectors copied together in a constraint record.
struct SolverTriplet
{
    hkVector4 first;
    hkVector4 second;
    hkVector4 third;
};

// One constraint with the data the solver needs for it.
struct ConstraintRecord_10a22d0
{
    ConstraintRecord_10a22d0(const ConstraintRecord_10a22d0& a_source);             // compared: 0x10a23c0
    ConstraintRecord_10a22d0& operator=(const ConstraintRecord_10a22d0& a_source);  // callee at 0x10a2610

    const hkpConstraintInstance* constraint;  // 000
    std::uint64_t                unk008;      // 008
    const RecordBody_10a22d0*    bodies[2];   // 010
    __m128                       unk020[4];   // 020
    __m128                       unk060[4];   // 060
    __m128                       unk0A0[2];   // 0A0
    SolverVector                 unk0C0;      // 0C0
    SolverVector                 unk0D0;      // 0D0
    SolverVector                 unk0E0;      // 0E0
    SolverTriplet                unk0F0;      // 0F0
    SolverTriplet                unk120;      // 120
    SolverIntVector                unk150;    // 150
    SolverIntVector                unk160;    // 160
    std::uint32_t                unk170;      // 170
    std::uint32_t                unk174;      // 174
    std::uint32_t                unk178;      // 178
    bool                         unk17C;      // 17C
    bool                         unk17D;      // 17D
    bool                         unk17E;      // 17E
    bool                         unk17F;      // 17F
    bool                         unk180;      // 180
};
static_assert(sizeof(ConstraintRecord_10a22d0) == 0x190, "ConstraintRecord_10a22d0 size");

// Gives constraints an order that does not depend on their addresses.
bool IsOrderedBefore(const ConstraintRecord_10a22d0& a_left, const ConstraintRecord_10a22d0& a_right);  // compared: 0x10a27a0

// Tells whether the first record belongs in front of the second; IsOrderedBefore is such a function.
using RecordOrder = bool (*)(const ConstraintRecord_10a22d0& a_left, const ConstraintRecord_10a22d0& a_right);

void SortRecords(ConstraintRecord_10a22d0* a_records, std::int32_t a_count, RecordOrder a_isBefore);  // compared: 0x10a22d0
