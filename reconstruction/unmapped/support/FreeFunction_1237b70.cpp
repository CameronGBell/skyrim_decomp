// Source exposure: mixed (the Fallout 4 sibling decompilation; community headers; merged units; the pinned image listing).
// Code origin: adapted from momusdigital/f4_decomp@ac7151ed (CC0-1.0), checked against the pinned image
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142550000_a_o2.cpp:795
// SPDX-License-Identifier: CC0-1.0
// 0x1237b70 ReadMovementType
// Adapted bodies: ReadMovementType, with its inline parts ReadMaxSpeeds and ReadMovementSpeeds
#include "FreeFunction_1237b70.h"

// Reads the maximum walking and running speed for each direction, then the maximum speed for turning while running.
inline void ReadMaxSpeeds(Movement::MaxSpeeds& a_speeds, BSPathingStreamRead& a_stream)
{
    for (std::uint32_t direction = 0; direction < Movement::SPEED_DIRECTIONS::kTotal; ++direction) {
        for (std::uint32_t pace = 0; pace < Movement::MaxSpeeds::kTotal; ++pace) {
            a_stream.ReadFloat(a_speeds.speeds[direction][pace]);
        }
    }
    a_stream.ReadFloat(a_speeds.rotateWhileMovingRun);
}

// Reads the three speed values that a movement type stores after its maximum speeds.
inline void ReadMovementSpeeds(Movement::MovementSpeeds& a_speeds, BSPathingStreamRead& a_stream)
{
    a_stream.ReadFloat(a_speeds.directional);
    a_stream.ReadFloat(a_speeds.movementSpeed);
    a_stream.ReadFloat(a_speeds.rotationSpeed);
}

// Restores a movement type, which says how fast an actor moves and turns, from a pathing stream.
void ReadMovementType(Movement::TypeData& a_type, BSPathingStreamRead& a_stream)
{
    a_stream.ReadString(a_type.typeName);
    ReadMaxSpeeds(a_type.defaultData, a_stream);
    ReadMovementSpeeds(a_type.speeds, a_stream);
}
