// Source exposure: mixed (the pinned image listing; the sources named in the included headers).
// Code origin: original reconstruction from the pinned image listing; the velocity loop is like VelocityExport_10d9270.cpp the other way round.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// 0x10d9820 Function10d9820
// Adapted bodies: none.
#include "FreeFunction_10d9820.h"

// An accumulator has 128 bytes, so this shift turns its place in bytes into its number.
static constexpr std::uint32_t kAccumulatorShift = 7;

// Puts one component of a vector into all four lanes.
template <int t_lane>
inline void SetBroadcast(hkVector4& a_out, const hkVector4& a_vector)
{
    a_out.quad = _mm_shuffle_ps(a_vector.quad, a_vector.quad, _MM_SHUFFLE(t_lane, t_lane, t_lane, t_lane));  // the same number everywhere
}

// Multiplies two vectors lane by lane.
inline void SetMul(hkVector4& a_out, const hkVector4& a_left, const hkVector4& a_right)
{
    a_out.quad = _mm_mul_ps(a_left.quad, a_right.quad);  // each lane by itself
}

// Adds two vectors.
inline void SetAdd(hkVector4& a_out, const hkVector4& a_left, const hkVector4& a_right)
{
    a_out.quad = _mm_add_ps(a_left.quad, a_right.quad);  // each lane by itself
}

// One row of a rotation times one component of a direction.
template <int t_lane>
inline void SetRowProduct(hkVector4& a_out, const hkVector4& a_row, const hkVector4& a_direction)
{
    hkVector4 component;
    SetBroadcast<t_lane>(component, a_direction);
    SetMul(a_out, component, a_row);
}

// Turns a direction by the transpose of a rotation.
inline void SetRotatedInverse(hkVector4& a_out, const RotationColumns_10d9820& a_rotation, const hkVector4& a_direction)
{
    hkVector4 x = a_rotation.columns[0];
    hkVector4 y = a_rotation.columns[1];
    hkVector4 z = a_rotation.columns[2];
    RotationMath::Transpose(x.quad, y.quad, z.quad);
    hkVector4 alongX;
    hkVector4 alongY;
    hkVector4 alongZ;
    SetRowProduct<0>(alongX, x, a_direction);
    SetRowProduct<1>(alongY, y, a_direction);
    SetRowProduct<2>(alongZ, z, a_direction);
    hkVector4 sum;
    SetAdd(sum, alongX, alongY);
    SetAdd(sum, sum, alongZ);
    a_out = sum;
}

// Moves the body's transform to where its sweep ends.
inline void SetTransformAtEnd(hkMotionState& a_state)
{
    SetRotation(a_state.transform, a_state.sweptTransform.rotation1);
    hkVector4 offset;
    offset.quad = a_state.transform.RotateDirection(a_state.sweptTransform.centerOfMassLocal.quad);
    a_state.transform.translation.quad = _mm_sub_ps(a_state.sweptTransform.centerOfMass1.quad, offset.quad);  // all four lanes at once
}

// For each body of the island, as its type says: brings its transform up to the end of the step, takes its velocities from the solver, or both.
void Function10d9820(hkpSimulationIsland& a_island, const hkArray<std::uint8_t>& a_types, const SolverInfo_10d9820& a_info)
{
    for (std::int32_t i = 0; i < a_island.entities._size; i++) {
        const std::int32_t type = a_types._data[i];
        if (type == 1 || type == 2) {
            SetTransformAtEnd(a_island.entities._data[i]->motionState);
        }
        if (type == 8 || type == 2) {
            hkpEntity* const entity = a_island.entities._data[i];
            const RotationColumns_10d9820& rotation = a_info.rotations[entity->solverData >> kAccumulatorShift];
            const Accumulator_10d9820* const accumulator =
                reinterpret_cast<const Accumulator_10d9820*>(a_info.accumulators + entity->solverData);
            entity->linearVelocity = accumulator->linearVelocity;
            SetRotatedInverse(entity->angularVelocity, rotation, accumulator->angularVelocity);
        }
    }
}
