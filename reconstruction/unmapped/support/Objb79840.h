// Source exposure: mixed (pinned image and community, sibling and CrashLogger PDB declarations through shared headers).
// Code origin: the projection helper follows the merged HavokObj_b797b0.cpp. The rest is original.
// Adapted bodies: Dot from HavokObj_b797b0::ComputeAxisAngle in bshavok/HavokObj_b797b0.cpp (CC0-1.0).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Objb79840, Functionb79840, Inputb79840, Stateb79840, Motorb79840, MotorListb79840, MotorRequestb79840, Dot, Start, Compute, Commit, result, axis, turns, previous, angle, change, next, other, kPi, a_axis, a_state, a_input, a_out, a_motors, a_cursor, a_values, unk00, unk0C, unkB0, rows, results, motors, values, scale, step, old, target, request, motor, product, sum, a, b, x, y, delta: GUESS(low) STANDIN
// MotorInfoc22ca0, QueryInc22ca0, Schemac22ca0, SchemaOutc22ca0: from Ownerc22ca0_c22ca0.h, labelled there
// hkpSolverResults_10d5be0: from bshavok/hkpContinuousSimulation_10d5be0.h, labelled there
// Atan2Approx_aabb90: from bshavok/FreeFunction_aabb90.h, labelled there
#pragma once
#include "Ownerc22ca0_c22ca0.h"
#include "bshavok/FreeFunction_aabb90.h"
#include "bshavok/HavokObj_b797b0.h"
#include "bshavok/hkpContinuousSimulation_10d5be0.h"

struct Inputb79840 : QueryInc22ca0
{
    std::uint8_t unk0C[0x6C];
    const hkpSolverResults_10d5be0* results;
};

// BasisPair_b797b0, g_nextAxis_b797b0: from HavokObj_b797b0.h, labelled there
// The axis table from that unit is also used here (data at 0x20c4658).
struct Stateb79840 : BasisPair_b797b0
{
    std::uint8_t unkB0[0x10];
    int rows;
};

struct Motorb79840;
struct MotorListb79840
{
    std::uint8_t unk00[0x40];
    Motorb79840** motors;
};

struct MotorRequestb79840
{
    float scale;
    const Inputb79840* step;
    hkpSolverResults_10d5be0 old;
    float delta;
    float target;
};

static_assert(offsetof(Stateb79840, rows) == 0xC0, "row index");
static_assert(offsetof(Inputb79840, results) == 0x78, "solver results");
static_assert(offsetof(MotorRequestb79840, old) == 0x10, "previous row");

// The angular pair occupies the start of the next schema. The two helpers see this same storage.
// See BuildAngularPair in FreeFunction_c22be0.h and CommitJacobian in Ownerc22ca0_c22ca0.h.
void Start(const __m128&, const Inputb79840&, Schemac22ca0*, float&);  // callee at 0xc22be0
void Compute(Motorb79840*, const MotorRequestb79840&, MotorInfoc22ca0&);  // callee at 0xc25bc0
void Commit(const MotorInfoc22ca0&, const QueryInc22ca0&, Schemac22ca0*, SchemaOutc22ca0&);  // callee at 0xc22ca0

struct Objb79840
{
    // Project one basis axis onto the other using just the spatial components.
    static float Dot(__m128 a, __m128 b)
    {
        // Form all component products.
        const auto product = _mm_mul_ps(a, b);
        // Accumulate the y and x components.
        const auto sum = _mm_add_ss(_mm_shuffle_ps(product, product, 0x55), product);
        float result;
        // Include z and return the scalar projection.
        _mm_store_ss(&result, _mm_add_ss(_mm_shuffle_ps(product, product, 0xAA), sum));
        return result;
    }

    void Functionb79840(const int*& a_cursor, __m128*& a_values, const MotorListb79840& a_motors,
        Stateb79840& a_state, const Inputb79840& a_input, SchemaOutc22ca0& a_out);
};
