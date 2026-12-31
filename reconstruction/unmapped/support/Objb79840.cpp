// Source exposure: mixed (pinned image and community, sibling and CrashLogger PDB declarations through shared headers).
// Code origin: projection and axis selection follow the merged HavokObj_b797b0.cpp. The rest is original.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-fpfast-noeh-root-includes.json
// 0xb79840 Objb79840::Functionb79840
// Adapted bodies: the axis projections in Functionb79840 and Dot follow HavokObj_b797b0::ComputeAxisAngle in bshavok/HavokObj_b797b0.cpp (CC0-1.0).
// CI hash: 0xb79840 ?Functionb79840@Objb79840@@QEAAXAEAPEBHAEAPEAT__m128@@AEBUMotorListb79840@@AEAUStateb79840@@AEBUInputb79840@@AEAUSchemaOutc22ca0@@@Z
#include "Objb79840.h"

// Keep a continuous rotation angle and write one angular constraint for a configured motor.
void Objb79840::Functionb79840(const int*& a_cursor, __m128*& a_values, const MotorListb79840& a_motors,
    Stateb79840& a_state, const Inputb79840& a_input, SchemaOutc22ca0& a_out)
{
    constexpr float kPi = 3.14159265358979323846f;
    ++a_cursor;
    const auto* results = a_input.results;
    const int axis = *a_cursor;
    __m128& values = *a_values;
    ++a_values;
    const auto& a_axis = a_state.basisA[axis];
    auto* motor = a_motors.motors[static_cast<int>(values.m128_f32[0])];
    const float previous = values.m128_f32[1];
    float turns = values.m128_f32[2];
    const int next = g_nextAxis_b797b0[axis + 1];
    const int other = g_nextAxis_b797b0[axis + 2];
    const auto a = a_state.basisA[next];
    const float y = Dot(a_state.basisB[other], a);
    const float x = Dot(a_state.basisB[next], a);
    const float angle = Atan2Approx_aabb90(-y, -x) + kPi;
    const float change = angle - previous;
    if (change < -kPi) {
        turns += 1.0f;
    } else if (change > kPi) {
        turns += -1.0f;
    }
    // Store the motor index, current angle and whole turns together.
    values = _mm_setr_ps(values.m128_f32[0], angle, turns, 0.0f);
    if (motor) {
        MotorRequestb79840 request;
        auto* rows = a_out.schemas;
        Start(a_axis, a_input, rows, request.scale);
        request.step = &a_input;
        request.old = results[a_state.rows];
        request.delta = 0.0f;
        request.target = -(turns * (2.0f * kPi) + angle);
        MotorInfoc22ca0 result;
        Compute(motor, request, result);
        Commit(result, a_input, rows, a_out);
    }
    ++a_state.rows;
}
