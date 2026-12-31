// Source exposure: mixed (the executable's run-time type information; CrashLogger PDB names; community declarations; the pinned image listing; and through BSPathingSolution_8ded50.h and BSReadWriteLock.h, sibling sources).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x11cf220 MovementAgentPathFollowerStandard::Function11cf220
// CI hash: 0x11cf220 ?Function11cf220@MovementAgentPathFollowerStandard@@UEBA_NAEAV?$BSTSmartPointer@VMovementMessage@@UBSTSmartPointerIntrusiveRefCount@@@@AEAMAEAVBSPathingLocation@@@Z
// Adapted bodies: none
#include "MovementAgentPathFollowerStandard_11cf220.h"

// Fails when no path is being followed, when the node number is past its end, or when the node has no action.
bool MovementAgentPathFollowerStandard::Function11cf220(BSTSmartPointer<MovementMessage>& a_action, float& a_parameter, BSPathingLocation& a_location) const
{
    if ((eState < PATH_FOLLOWER_STATE::kPathStart || eState > PATH_FOLLOWER_STATE::kWaitingForFullStop) &&
        eState != PATH_FOLLOWER_STATE::kFollowingPathSecondHalf) {
        return false;
    }

    const BSPathingSolution* solution = path;
    if (!solution) {
        return false;
    }
    if (solution->currentPathingNodes._size == 0) {
        return false;
    }

    const std::uint32_t index = currentNodeIndex;
    if (index >= solution->currentPathingNodes._size) {
        return false;
    }

    const BSPathingNode& node = solution->currentPathingNodes[index];
    const bool hasAction = node.GetActionAtNode(a_action);
    if (hasAction) {
        a_parameter = static_cast<float>(currentNodeIndex);
        a_location = node.location;
    }
    return hasAction;
}
