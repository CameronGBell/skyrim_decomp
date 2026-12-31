// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB function boundaries and names through the merged header unmapped/support/MovementAgentPathFollowerVirtual_122ac30.h, labelled there).
// Code origin: adapted from the merged twin 0x122ac30 (unmapped/support/MovementAgentPathFollowerVirtual_122ac30) and written from the pinned image listing; 0x1227d80 adds no code: the merged unit already compiles it.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x12296e0 MovementAgentPathFollowerFlight::~MovementAgentPathFollowerFlight (deleting destructor)
// CI hash: 0x12296e0 ??_GMovementAgentPathFollowerFlight@@UEAAPEAXI@Z
// 0x1227d80 MovementAgentPathFollowerFlight::~MovementAgentPathFollowerFlight
// CI hash: 0x1227d80 ??1MovementAgentPathFollowerFlight@@UEAA@XZ
// Adapted bodies: the compared body is adapted from the merged twin 0x122ac30 (unmapped/support/MovementAgentPathFollowerVirtual_122ac30). 0x1227d80 is the plain destructor whose deleting destructor is 0x12296e0, the body in the merged unmapped/support/MovementAgentPathFollowerFlight_12296e0.cpp, unchanged.
#include "MovementAgentPathFollowerFlight_12296e0.h"

// Takes the agent out of the registry before the members and bases are torn down.
MovementAgentPathFollowerFlight::~MovementAgentPathFollowerFlight()
{
    Unregister();
}
