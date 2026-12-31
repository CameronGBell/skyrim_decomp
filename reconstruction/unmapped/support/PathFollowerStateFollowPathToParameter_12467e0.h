// Source exposure: mixed (names from sibling sources through the included header; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the member layout follows the merged PathFollowerStateFollowPathToParameter_12460e0.h and CheckGoalReachedFunctor_11cc8d0.h beside it.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// PathFollowerStateFollowPathToParameter: CRASHLOGGER_PDB(59818@2026.10.24); that this function belongs to it is a guess from its place in the image and the member at 10
// Function12467e0, a_context, PathFollowerContext12467e0, PathFollowerRequest12467e0, request, solution, currentParameter, goalParameter, pathKind, kPathKindMask, kPathKindWhole: GUESS(low) STANDIN
// unk00, param08, param0C, unk14, target18, unk28: GUESS(low); as in the merged views, or named by offset
// BSPathingSolution, ComputeDistanceBetweenParameters, GetSize: from the included header, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "skyrim_shared/pathfinding/BSPathingSolution_11d8460.h"

// The request a path was made for. Partial view.
struct PathFollowerRequest12467e0
{
    // The low two bits of pathKind.
    static constexpr std::uint8_t kPathKindMask = 3;
    // guess: the path is followed to its last node.
    static constexpr std::uint8_t kPathKindWhole = 1;

    std::uint8_t unk00[0x83];  // 00
    std::uint8_t pathKind;     // 83
};
static_assert(offsetof(PathFollowerRequest12467e0, pathKind) == 0x83, "PathFollowerRequest12467e0::pathKind offset");

// What a state is told about the path being followed. Partial view.
struct PathFollowerContext12467e0
{
    std::uint64_t                     unk00[3];          // 00
    const PathFollowerRequest12467e0* request;           // 18
    const BSPathingSolution*          solution;          // 20
    std::uint64_t                     unk28[3];          // 28
    float                             currentParameter;  // 40, a node number plus the part of the way to the next node
};
static_assert(offsetof(PathFollowerContext12467e0, request) == 0x18, "PathFollowerContext12467e0::request offset");
static_assert(offsetof(PathFollowerContext12467e0, solution) == 0x20, "PathFollowerContext12467e0::solution offset");
static_assert(offsetof(PathFollowerContext12467e0, currentParameter) == 0x40, "PathFollowerContext12467e0::currentParameter offset");

// Follows a path up to a parameter.
class PathFollowerStateFollowPathToParameter
{
public:
    float Function12467e0(const PathFollowerContext12467e0* a_context) const;  // compared: 0x12467e0

    std::uint64_t unk00;          // 00
    float         param08;        // 08
    float         param0C;        // 0C
    float         goalParameter;  // 10
    std::uint32_t unk14;          // 14
    void*         target18;       // 18
};
static_assert(offsetof(PathFollowerStateFollowPathToParameter, goalParameter) == 0x10, "goalParameter offset");
static_assert(sizeof(PathFollowerStateFollowPathToParameter) == 0x20, "PathFollowerStateFollowPathToParameter size");
