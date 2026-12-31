// Source exposure: mixed (sibling sources; CrashLogger PDB names; community declarations through the included headers; the image's run-time type information; the pinned image listing).
// Code origin: declarations, and one helper named under Adapted bodies
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: XYLength from the merged skyrim_shared/pathfinding/NavMeshSearchHide_4ee290.h, which follows the sibling file below
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140780000_a_f2.cpp:25
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142500000_4_f4.cpp:119 (PathFollowerStateUpdateData and its constructor; names)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142560000_8_o2_mnipoint3a.cpp:83 (the members of PathFollowerStateUpdateData; names)
// XYLength, PathFollowerStateUpdateData, arRequest, arPath, arState, apRegister, arPointOnPath, afParameter, afTimeDelta, CurrentLocation, CurrentEuler, rMovementState, rCurrentPointOnPath, fCurrentParameter, fTimeDelta: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// a_vector: GUESS(low)
// spRequest, spPath, pRegisterInterface: as labelled in the included header
// MovementAgentPathFollowerStandard: from the included MovementAgentPathFollowerStandard_11d0ee0.h, labelled there
#pragma once

#include <cmath>

#include "MovementAgentPathFollowerStandard_11d0ee0.h"

// The length of a vector seen from above.
inline float XYLength(const NiPoint3& a_vector)
{
    return std::sqrt(a_vector.x * a_vector.x + a_vector.y * a_vector.y);
}

// What a state of the follower is told: the path, who moves, and how far along the path it is.
struct PathFollowerStateUpdateData
{
    PathFollowerStateUpdateData(const BSTSmartPointer<BSPathingRequest>& arRequest, const BSTSmartPointer<BSPathingSolution>& arPath, const IMovementState& arState,
        IMovementControllerRegisterInterface* apRegister, const NiPoint3& arPointOnPath, float afParameter, float afTimeDelta);  // callee at 0x12455b0
    ~PathFollowerStateUpdateData();                                                                                              // callee at 0x11d2870

    NiPoint3                              CurrentLocation;      // 00
    NiPoint3                              CurrentEuler;         // 0C
    BSTSmartPointer<BSPathingRequest>     spRequest;            // 18
    BSTSmartPointer<BSPathingSolution>    spPath;               // 20
    const IMovementState&                 rMovementState;       // 28
    IMovementControllerRegisterInterface* pRegisterInterface;   // 30
    const NiPoint3&                       rCurrentPointOnPath;  // 38
    float                                 fCurrentParameter;    // 40
    float                                 fTimeDelta;           // 44
};
static_assert(sizeof(PathFollowerStateUpdateData) == 0x48, "PathFollowerStateUpdateData size");
