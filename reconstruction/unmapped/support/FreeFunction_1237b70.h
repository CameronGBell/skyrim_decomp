// Source exposure: mixed (the Fallout 4 sibling decompilation; community headers; merged units; the pinned image listing).
// Code origin: adapted from momusdigital/f4_decomp@ac7151ed (CC0-1.0), checked against the pinned image
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142550000_a_o2.cpp:795
// SPDX-License-Identifier: CC0-1.0
// ReadMovementType, ReadMaxSpeeds, ReadMovementSpeeds, a_type, a_speeds, a_stream, direction, pace: GUESS(low)
#pragma once

#include "../../skyrim/ai/movement/MovementAgent_1222c40.h"
#include "../../skyrim/ai/movement/MovementMessageMovementTypeChange_7a70f0.h"

void ReadMovementType(Movement::TypeData& a_type, BSPathingStreamRead& a_stream);  // compared: 0x1237b70
