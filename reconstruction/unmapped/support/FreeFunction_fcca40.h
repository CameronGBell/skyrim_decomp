// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Functionfcca40, Velocities_fcca40, Point_fcca40, Action_fcca40, ActionArray_fcca40, g_zeroVec_fcca40, g_actionSizes_fcca40, EvaluateAction_fcca40: GUESS(low) STANDIN
// linear00, angular10, position00, finalLinear10, finalAngular20, unk00, parameters20, blocks00, capacity08, used0C, count10, GetType, Finalize, GetNext, SelectVector_fcca40, a_actions, a_point, a_applied, a_vels, a_action, a_outVels, a_v1, a_v2, a_mask, type, next, scale, linear, angular, linearZero, angularZero, vels, applied, action, remaining: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

extern const __m128        g_zeroVec_fcca40;        // data: 0x1a69700
extern const std::uint32_t g_actionSizes_fcca40[];  // data: 0x20cf6a8

// Selects lanes from a_v2 where a_mask bits are set and from a_v1 otherwise.
inline __m128 __vectorcall SelectVector_fcca40(__m128 a_v1, __m128 a_v2, __m128 a_mask)
{
    return _mm_or_ps(_mm_andnot_ps(a_mask, a_v1), _mm_and_ps(a_v2, a_mask));  // vector unit: blends lanes by mask
}

// Pair of linear and angular velocity vectors.
struct Velocities_fcca40
{
    __m128 linear00;   // 00
    __m128 angular10;  // 10
};
static_assert(sizeof(Velocities_fcca40) == 0x20, "Velocities_fcca40 size");

// Query point with accumulated final linear and angular velocities.
struct Point_fcca40
{
    // Combines accumulated velocities into finalLinear10 and finalAngular20 when applied, or zeroes both.
    void Finalize(bool a_applied, const Velocities_fcca40& a_vels)
    {
        if (a_applied) {
            const __m128 scale = _mm_shuffle_ps(finalLinear10, finalLinear10, 0xFF);  // vector unit: broadcasts w scale
            const __m128 linear = a_vels.linear00;
            const __m128 angular = a_vels.angular10;
            const __m128 linearZero = _mm_cmpeq_ps(linear, g_zeroVec_fcca40);   // vector unit: masks zero lanes
            const __m128 angularZero = _mm_cmpeq_ps(angular, g_zeroVec_fcca40);  // vector unit: masks zero lanes
            finalLinear10 = SelectVector_fcca40(_mm_mul_ps(_mm_sub_ps(linear, finalLinear10), scale), g_zeroVec_fcca40, linearZero);     // vector unit: scales linear delta
            finalAngular20 = SelectVector_fcca40(_mm_mul_ps(_mm_sub_ps(angular, finalAngular20), scale), g_zeroVec_fcca40, angularZero);  // vector unit: scales angular delta
        } else {
            finalLinear10 = g_zeroVec_fcca40;
            finalAngular20 = g_zeroVec_fcca40;
        }
    }

    __m128 position00;      // 00
    __m128 finalLinear10;   // 10
    __m128 finalAngular20;  // 20
};
static_assert(offsetof(Point_fcca40, finalLinear10) == 0x10, "Point_fcca40::finalLinear10 offset");
static_assert(offsetof(Point_fcca40, finalAngular20) == 0x20, "Point_fcca40::finalAngular20 offset");
static_assert(sizeof(Point_fcca40) == 0x30, "Point_fcca40 size");

// Variable-size current action whose type sits in the w lane of parameters20.
struct Action_fcca40
{
    // Reads the action type integer from the fourth float lane of parameters20.
    int GetType() const
    {
        int type;
        _mm_store_ss(reinterpret_cast<float*>(&type), _mm_load_ss(reinterpret_cast<const float*>(&parameters20) + 3));  // vector unit: copies raw lane bits
        return type;
    }

    __m128 unk00[2];      // 00
    __m128 parameters20;  // 20
};
static_assert(offsetof(Action_fcca40, parameters20) == 0x20, "Action_fcca40::parameters20 offset");

// Packed buffer of variable-size current actions.
struct ActionArray_fcca40
{
    // Advances to the next packed action or returns null at the end of used0C.
    const Action_fcca40* GetNext(const Action_fcca40* a_action) const
    {
        const __m128* const next = reinterpret_cast<const __m128*>(a_action) + g_actionSizes_fcca40[a_action->GetType()];
        return next < blocks00 + used0C ? reinterpret_cast<const Action_fcca40*>(next) : nullptr;
    }

    const __m128* blocks00;    // 00
    std::uint32_t capacity08;  // 08
    std::uint32_t used0C;      // 0C
    std::uint32_t count10;     // 10
};
static_assert(offsetof(ActionArray_fcca40, used0C) == 0x0C, "ActionArray_fcca40::used0C offset");
static_assert(offsetof(ActionArray_fcca40, count10) == 0x10, "ActionArray_fcca40::count10 offset");

bool EvaluateAction_fcca40(const Action_fcca40* a_action, Point_fcca40* a_point, Velocities_fcca40* a_outVels);  // external: 0xfcbad0

// Evaluates all packed actions in a_actions against a_point and finalizes the resulting velocities.
bool Functionfcca40(const ActionArray_fcca40* a_actions, Point_fcca40* a_point);  // compared: 0xfcca40
