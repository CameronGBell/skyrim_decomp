// Source exposure: mixed (the executable's run-time type information; CrashLogger PDB names; community declarations; the pinned image listing; and through BSPathingSolution_8ded50.h and BSReadWriteLock.h, sibling sources).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x11ce770 MovementAgentPathFollowerStandard::Function11ce770
// CI hash: 0x11ce770 ?Function11ce770@MovementAgentPathFollowerStandard@@UEBA_NXZ
// Adapted bodies: none; BSPathingSolution::GetLastNode comes from the included header and is labelled there
// kRequestFlags: GUESS(low)
#include "MovementAgentPathFollowerStandard_11ce770.h"

namespace
{
    // guess: the two bits of the goal's client data that make the answer true without a path.
    constexpr std::uint8_t kRequestFlags = 0x0C;
}

// Looks at the end of the path first: an incomplete path counts, and so does one that has parts left to load and ends at
// a teleport door. Otherwise the goal of the request decides.
bool MovementAgentPathFollowerStandard::Function11ce770() const
{
    BSReadLockGuard locker(lock);
    bool result = false;
    if ((eState >= PATH_FOLLOWER_STATE::kPathStart && eState <= PATH_FOLLOWER_STATE::kWaitingForFullStop) ||
        eState == PATH_FOLLOWER_STATE::kFollowingPathSecondHalf) {
        const BSPathingSolution* solution = path;
        if (solution) {
            const BSPathingNode* last = solution->GetLastNode();
            if (last && (solution->bIncompletePath ||
                         (solution->lastLoadedVirtualNodeIndex != static_cast<std::int32_t>(solution->virtualPathingNodes._size - 1) &&
                          last->IsTeleportDoorNode()))) {
                result = true;
            }
        }
    }
    if (!result) {
        const BSPathingRequest* asked = request;
        bool flagged = false;
        if (asked) {
            flagged = (asked->goal.location.clientData & kRequestFlags) != 0;
        }
        result = flagged;
    }
    return result;
}
