// Source exposure: mixed (the pinned image listing; run-time type information; sibling sources; CrashLogger PDB names; the sources of the included headers).
// Code origin: declarations as labelled below.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: BSPathingSolution::GetLastNode and LastItem, from the merged skyrim_shared/pathfinding/BSPathingSolution_11d7c10.h
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142560000_8_o2.cpp:490 (names)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142490000_e_o2_mbstarrayheap-nipoint3.cpp:59 (FindTangentOnPath; names)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1406dbfd0.cpp:411 (FindPointOnPath, GetLastNode; names)
// PathFollowerStateFollowPathToParameter, IPathFollowerState: EXE_RTTI STANDIN; partial views, the members are left out
// ComputeCurrentPathDirection, Update, MovementPlannerAgentReturnDataSmallDelta, PathFollowerStateUpdateData, FindTangentOnPath, FindPointOnPath, GetLastNode: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// BSPathingSolution, currentPathingNodes: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); partial view
// BSPathingNode, actionAtNode, tangent, BSPathingLocation, location, navMeshInfo, navMeshInfoArray, pathingCell, triangle, flags, clientData, BSNavmeshInfo, BSPathingCell, MovementMessage: CRASHLOGGER_PDB(59818@2026.10.24); BSNavmeshInfo, BSPathingCell and MovementMessage are only named
// LastItem, T, a_array, a_solution, a_offset, a_parameter, a_pointOnPath, a_direction, a_from, a_distance, a_flag, a_positionOut, a_pointOut, a_limit, a_tangent, kLookAheadDistance, kMinDistance, kMinSqrDistance, a_update, a_return, UPDATE_RESULT, unk04, unk08, unk0C, unk2C, unk44, Slot02, Slot03: GUESS(low)
// BSIntrusiveRefCounted, BSTArray, BSTSmartPointer, NiPoint3: from the included headers, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSIntrusiveRefCounted.h"
#include "bscore/BSTArray_3ac6e0.h"
#include "bscore/BSTSmartPointer_194880.h"
#include "gamebryo/nimain/NiPoint3_f23b90.h"

class BSNavmeshInfo;
class BSPathingCell;
class MovementMessage;
struct MovementPlannerAgentReturnDataSmallDelta;
struct PathFollowerStateUpdateData;

// The last item of an array that has one.
template <class T>
inline const T& LastItem(const BSTArray<T>& a_array)
{
    return a_array[a_array.QSize() - 1];
}

// A place on a navigation mesh.
class BSPathingLocation
{
public:
    NiPoint3                       location;          // 00
    std::uint32_t                  unk0C;             // 0C
    BSNavmeshInfo*                 navMeshInfo;       // 10
    BSTArray<BSNavmeshInfo*>*      navMeshInfoArray;  // 18
    BSTSmartPointer<BSPathingCell> pathingCell;       // 20
    std::uint16_t                  triangle;          // 28
    std::uint8_t                   flags;             // 2A
    std::uint8_t                   clientData;        // 2B
    std::uint32_t                  unk2C;             // 2C
};
static_assert(sizeof(BSPathingLocation) == 0x30, "BSPathingLocation size");

// One step of a path.
struct BSPathingNode
{
    BSPathingLocation                location;      // 00
    BSTSmartPointer<MovementMessage> actionAtNode;  // 30
    NiPoint3                         tangent;       // 38
    std::uint32_t                    unk44;         // 44
};
static_assert(sizeof(BSPathingNode) == 0x48, "BSPathingNode size");

// The path found for a request. Partial view up to its nodes.
class BSPathingSolution : public BSIntrusiveRefCounted
{
public:
    // Works out which way the path runs at a position on it; false when it can not tell.
    bool FindTangentOnPath(float a_parameter, NiPoint3& a_tangent) const;  // callee at 0x11d8d80

    // Follows the path from a position for a distance; false when the path is too short.
    bool FindPointOnPath(float a_from, float a_distance, bool a_flag, float& a_positionOut, NiPoint3& a_pointOut, float a_limit) const;  // callee at 0x11d8c20

    // The last node; null for a path without nodes.
    const BSPathingNode* GetLastNode() const
    {
        if (currentPathingNodes.QSize() == 0) {
            return nullptr;
        }
        return &LastItem(currentPathingNodes);
    }

    std::uint32_t           unk04;                // 04
    std::uint64_t           unk08[0x11];          // 08
    BSTArray<BSPathingNode> currentPathingNodes;  // 90
};
static_assert(offsetof(BSPathingSolution, currentPathingNodes) == 0x90, "BSPathingSolution::currentPathingNodes offset");

// One way of moving that a follower can be in.
class IPathFollowerState
{
public:
    enum UPDATE_RESULT : std::uint32_t;

    virtual ~IPathFollowerState();                                                                                                      // 00
    virtual UPDATE_RESULT Update(const PathFollowerStateUpdateData& a_update, MovementPlannerAgentReturnDataSmallDelta& a_return) = 0;  // 01
    virtual void Slot02() = 0;                                                                                                          // 02
    virtual void Slot03() = 0;                                                                                                          // 03
};

// Follows a path up to a parameter on it. Partial view: its members are left out.
class PathFollowerStateFollowPathToParameter : public IPathFollowerState
{
public:
    // How far along the path to look for a point when its tangent is of no use.
    static constexpr float kLookAheadDistance = 10.0f;
    // A direction that is not longer than this is too short to be of use.
    static constexpr float kMinDistance = 0.1f;
    static constexpr float kMinSqrDistance = kMinDistance * kMinDistance;

    UPDATE_RESULT Update(const PathFollowerStateUpdateData& a_update, MovementPlannerAgentReturnDataSmallDelta& a_return) override;  // 01
    void Slot02() override;                                                                                                         // 02
    void Slot03() override;                                                                                                         // 03

    // Works out which way the path runs at a point; false when it can not tell.
    static bool ComputeCurrentPathDirection(const BSPathingSolution& a_solution, const NiPoint3& a_offset, float a_parameter, const NiPoint3& a_pointOnPath, NiPoint3& a_direction);  // compared: 0x1246250

    // The same for the path of a follower and the place where the follower is.
    static bool ComputeCurrentPathDirection(const PathFollowerStateUpdateData& a_update, NiPoint3& a_direction);  // callee at 0x12461d0
};
