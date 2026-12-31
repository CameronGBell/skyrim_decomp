// Source exposure: mixed (the pinned image listing; community names, sibling names through the included headers).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// ObstacleTime815db0: GUESS(low) STANDIN
// g_counterValue3275610, g_currentTime324430c, a_mesh, a_triangle, time, obstacle, moved: GUESS(low)
// BSNavmesh4f4bf0, NiPointer, BSNavmeshObstacleData, GetObstacleForTriangle, lastMovedTime: from the included headers, labelled there
#pragma once

#include "../../skyrim_shared/pathfinding/PathingCoverLocation_4f4bf0.h"

#include <cfloat>

extern std::uint32_t g_counterValue3275610;  // data at 0x3275610, guess: a clock in thousandths of a second
extern float         g_currentTime324430c;   // data at 0x324430c

// The time at which an obstacle on a navigation mesh was last moved. guess: its value is what the merged AITimeStamp
// (skyrim/ai/combat/CombatBehaviorSavedData.h) holds; that header
// cannot be included with the one of the navigation mesh, because both define BSPathingLocation.
struct ObstacleTime815db0
{
    // Looks the time up for a triangle; guess: the lowest number stands for "never".
    ObstacleTime815db0(const BSNavmesh4f4bf0& a_mesh, std::uint16_t a_triangle);  // compared: 0x815db0

    float time;  // 00
};
