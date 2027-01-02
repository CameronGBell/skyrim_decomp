// Source exposure: mixed (the pinned image listing; run-time type information; sibling sources; CrashLogger PDB names; the sources of the included headers).
// Code origin: declarations as labelled below.
// SPDX-License-Identifier: CC0-1.0
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142560000_8_o2.cpp:490 (names)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142560000_8_o2_mnipoint3a.cpp:83 (PathFollowerStateUpdateData; names)
// PathFollowerStateUpdateData, CurrentLocation, CurrentEuler, spRequest, spPath, rMovementState, pRegisterInterface, rCurrentPointOnPath, fCurrentParameter, fTimeDelta: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); as in the merged PathFollowerStateFollowPathToParameter_1246500.h
// IMovementState, IMovementControllerRegisterInterface: EXE_RTTI; only named
// BSPathingRequest: CRASHLOGGER_PDB(59818@2026.10.24); only named
// PathFollowerStateFollowPathToParameter with both overloads, BSPathingSolution, BSTSmartPointer, NiPoint3: from the included headers, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "skyrim_shared/pathfinding/PathFollowerStateFollowPathToParameter_1246250.h"

class BSPathingRequest;
class IMovementControllerRegisterInterface;
struct IMovementState;

// What a path follower tells its states about itself.
struct PathFollowerStateUpdateData
{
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
