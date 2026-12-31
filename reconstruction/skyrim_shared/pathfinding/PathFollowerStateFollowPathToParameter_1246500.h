// Source exposure: mixed (the pinned image listing; run-time type information; sibling sources; the sources of the included headers).
// Code origin: adapted from the cited sibling body, corrected to the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: PathFollowerStateFollowPathToParameter::ComputeCurrentMovementDirection, from src/f4staging/f4blk_142560000_8_o2_mnipoint3a.cpp:83 of the cited sibling
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142560000_8_o2_mnipoint3a.cpp:83
// PathFollowerStateFollowPathToParameter: EXE_RTTI STANDIN; partial view, only the two functions and the slots
// IPathFollowerState: EXE_RTTI; its slots as in the merged skyrim/ai/movement/MovementAgentPathFollowerStandard_11d0080.h
// ComputeCurrentMovementDirection, ComputeCurrentPathDirection, PathFollowerStateUpdateData, CurrentLocation, CurrentEuler, spRequest, spPath, rMovementState, pRegisterInterface, rCurrentPointOnPath, fCurrentParameter: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// IMovementState: EXE_RTTI STANDIN; partial view
// fTimeDelta, GetRadius: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); GetRadius as in skyrim/ai/movement/MovementAgentPathFollowerStandard_11d0ee0.h
// a_update, a_direction, a_solution, a_offset, a_parameter, a_pointOnPath, Slot01, Slot02, Slot03, Slot04, Slot05, Slot06, Slot07, Slot08, kMinDistance, g_minSqrDistance18c1508, g_fDistFromPathForFollowingRadiusMult20d4ce8, g_zeroPoint331c458, offset, pointOnPath, parameter, pathDirection, ahead, back, distance, share, rest, sqrDistance, found: GUESS(low)
// BSPathingSolution, NiPoint3: from the included headers, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bsmain/Setting_116fda0.h"
#include "skyrim_shared/pathfinding/Pathing_4d8700.h"

class BSPathingRequest;
class IMovementControllerRegisterInterface;

extern const NiPoint3 g_zeroPoint331c458;  // data at 0x331c458
extern const float    g_minSqrDistance18c1508;  // data at 0x18c1508
extern Setting        g_fDistFromPathForFollowingRadiusMult20d4ce8;  // data at 0x20d4ce8

// How an actor moves. Partial view up to the radius.
struct IMovementState
{
    virtual ~IMovementState();        // 00
    virtual void  Slot01();           // 01
    virtual void  Slot02();           // 02
    virtual void  Slot03();           // 03
    virtual void  Slot04();           // 04
    virtual void  Slot05();           // 05
    virtual void  Slot06();           // 06
    virtual void  Slot07();           // 07
    virtual void  Slot08();           // 08
    virtual float GetRadius() const;  // 09
};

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

// One way of moving that a follower can be in.
class IPathFollowerState
{
public:
    virtual ~IPathFollowerState();  // 00
    virtual void Slot01() = 0;      // 01
    virtual void Slot02() = 0;      // 02
    virtual void Slot03() = 0;      // 03
};

// Follows a path up to a parameter on it. Partial view: its members are left out.
class PathFollowerStateFollowPathToParameter : public IPathFollowerState
{
public:
    static constexpr float kMinDistance = 0.1f;

    void Slot01() override;  // 01
    void Slot02() override;  // 02
    void Slot03() override;  // 03

    // Works out which way the path runs at a point; false when it can not tell.
    static bool ComputeCurrentPathDirection(const BSPathingSolution& a_solution, const NiPoint3& a_offset, float a_parameter, const NiPoint3& a_pointOnPath, NiPoint3& a_direction);  // callee at 0x1246250

    static bool ComputeCurrentMovementDirection(const PathFollowerStateUpdateData& a_update, NiPoint3& a_direction);  // compared: 0x1246500
};
