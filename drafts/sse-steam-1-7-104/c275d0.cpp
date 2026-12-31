// Near miss: 71.84% | register-schedule
// Source exposure: mixed (the pinned image listing; through the included merged headers, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// 0xc275d0 Functionc275d0
// Adapted bodies: none
// Reciprocal, SumOfThree, a_value, a_vector, estimate, xy, sum, result, local, resistance, turning, moving, w: GUESS(low)
// SolverBodyc275d0, unk00, weight, unk70, rotation, Velocityc275d0, linear, angular, Functionc275d0, a_body, a_velocity, g_epsilon19ba540: GUESS(low)
// RotationColumns_10d9270, columnX, columnY, columnZ, hkVector4: from bshavok/VelocityExport_10d9270.h, labelled there or in the headers that it includes
// RotationMath, RotateInverse: from bshavok/RotationMath.h, labelled there
#include <cstddef>
#include <cstdint>

#include "../../reconstruction/bshavok/RotationMath.h"
#include "../../reconstruction/bshavok/VelocityExport_10d9270.h"

extern const __m128 g_epsilon19ba540;  // data at 0x19ba540, the smallest step of a float at one, in every lane

// What is needed of one body. Partial view.
struct SolverBodyc275d0
{
    std::uint8_t                   unk00[0x60];  // 00
    hkVector4                      weight;       // 60, one over the resistance: about the three axes of the body, then against being moved
    std::uint64_t                  unk70;        // 70
    const RotationColumns_10d9270* rotation;     // 78
};
static_assert(offsetof(SolverBodyc275d0, rotation) == 0x78, "SolverBodyc275d0::rotation offset");

struct Velocityc275d0
{
    hkVector4 linear;   // 00
    hkVector4 angular;  // 10
};

// guess: twice the energy of motion of a body, from the squares of the velocities.
float Functionc275d0(const SolverBodyc275d0& a_body, const Velocityc275d0& a_velocity);  // compared: 0xc275d0

// One over each lane: the estimate of the processor and one step of Newton's method.
static inline __m128 Reciprocal(const __m128& a_value)
{
    const __m128 estimate = _mm_rcp_ps(a_value);  // the first estimate
    return _mm_sub_ps(_mm_add_ps(estimate, estimate), _mm_mul_ps(_mm_mul_ps(estimate, a_value), estimate));  // 2e - e * v * e
}

// The sum of the first three lanes as a number.
static inline float SumOfThree(const __m128& a_vector)
{
    const __m128 xy = _mm_add_ss(_mm_shuffle_ps(a_vector, a_vector, _MM_SHUFFLE(1, 1, 1, 1)), a_vector);  // the first two lanes
    const __m128 sum = _mm_add_ss(_mm_shuffle_ps(a_vector, a_vector, _MM_SHUFFLE(2, 2, 2, 2)), xy);       // and the third
    float        result;
    _mm_store_ss(&result, sum);  // the first lane as a number
    return result;
}

// guess: twice the energy of motion of a body, from the squares of the velocities.
float Functionc275d0(const SolverBodyc275d0& a_body, const Velocityc275d0& a_velocity)
{
    const RotationColumns_10d9270* const rotation = a_body.rotation;
    // The turning is measured about the axes of the body.
    const __m128 local = RotationMath::RotateInverse(rotation->columnX.quad, rotation->columnY.quad, rotation->columnZ.quad, a_velocity.angular.quad);
    // A weight of zero is raised to a tiny one, so that it can be divided by.
    const __m128 resistance = Reciprocal(_mm_max_ps(a_body.weight.quad, g_epsilon19ba540));
    const __m128 turning = _mm_mul_ps(_mm_mul_ps(local, local), resistance);  // for each axis of its own
    const __m128 w = _mm_shuffle_ps(resistance, resistance, _MM_SHUFFLE(3, 3, 3, 3));  // the resistance against being moved
    const __m128 moving = _mm_mul_ps(_mm_mul_ps(a_velocity.linear.quad, a_velocity.linear.quad), w);  // the same for all axes
    return SumOfThree(_mm_add_ps(turning, moving));  // both kinds of motion
}
