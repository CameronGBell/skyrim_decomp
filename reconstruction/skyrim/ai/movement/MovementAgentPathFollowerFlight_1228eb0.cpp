// Source exposure: mixed (community declarations and a sibling body through the included header; CrashLogger PDB names; names of merged units; the pinned image listing).
// Code origin: adapted (the two vector bodies named below, through the included header); the rest is original, from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// 0x1228eb0 MovementAgentPathFollowerFlight::Function1228eb0
// CI hash: 0x1228eb0 ?Function1228eb0@MovementAgentPathFollowerFlight@@QEAAXAEBMAEAUFlightMovement@@@Z
// Adapted bodies: NiPoint3::operator*= (CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/N/NiPoint3.cpp:89, MIT) and NiPoint3::Unitize (from the Normalize of the f4_decomp file below, CC0-1.0), both through gamebryo/nimain/NiPoint3_8fcd50.h
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141250000_0_f5.cpp:26
#include "MovementAgentPathFollowerFlight_1228eb0.h"

// The pitch and heading that point along a direction, with no roll.
inline void GetAngles(const NiPoint3& a_direction, NiPoint3& a_angles)
{
    a_angles.x = -std::atan2(a_direction.z, std::sqrt(a_direction.x * a_direction.x + a_direction.y * a_direction.y));
    a_angles.y = 0.0f;
    a_angles.z = std::atan2(a_direction.x, a_direction.y);
}

// Moves the place on the curve by this step, making a new curve when needed, and asks for a movement along it.
void MovementAgentPathFollowerFlight::Function1228eb0(const float& a_delta, FlightMovement& a_movement)
{
    const float speed = movementState->DoGetMovementSpeed();
    NiPoint3 direction(0.0f, 0.0f, 0.0f);
    movementState->Function11d5f80(&direction, false);

    if (unk48 && speed != 0.0f) {
        NiPoint3 location(0.0f, 0.0f, 0.0f);
        movementState->DoGetLocation(location);

        const float step = speed * a_delta;
        distance += step;
        if (distance >= curve.QApproximateLength() || unk58 == 0) {
            if (unk58 > 0 && curve.points.size != 0 && IsSamePoint(curve.points.data[curve.points.size - 1], path->end)) {
                state = kAtEnd;
            }
            distance -= step;
            UpdateCurve(location, direction);
            distance += step;
        }

        curve.GetDirection(distance, direction);
        direction.Unitize();
    }

    const float movementSpeed = movementState->Function11d6a50(speed);

    a_movement.unk00 = 1.0f;
    GetAngles(direction, a_movement.angles);
    a_movement.speed = movementSpeed;
}
