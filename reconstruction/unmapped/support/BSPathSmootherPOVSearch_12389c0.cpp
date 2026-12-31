// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x12389c0 BSPathSmootherPOVSearch::VisitNode
// CI hash: 0x12389c0 ?VisitNode@BSPathSmootherPOVSearch@@UEAA_NPEAVPOVContextA_123bfb0@@PEAVPOVContextB_123bfb0@@@Z
// Adapted bodies: none
#include "BSPathSmootherPOVSearch_12389c0.h"

namespace
{
// How many items without a line of sight end the search in a list that is walked in order.
constexpr std::uint32_t kNearbyMisses = 4;
constexpr std::uint32_t kNoLimit = 0xFFFFFFFF;
}

// Tries the goal and then the items of every list from a node; how far the first two lists are searched depends on the step to it.
bool BSPathSmootherPOVSearch::VisitNode(POVContextA_123bfb0* a_ctxA, POVContextB_123bfb0* a_ctxB)
{
    ProcessItem_123b930(a_ctxA, goalItem, a_ctxB);

    if (a_ctxA->step->kind == kStepAlongFirst) {
        sub_141124AC0(&arrays[0], a_ctxA->step->ownIndex + 1, a_ctxA, a_ctxB, kNearbyMisses);
        sub_141124AC0(&arrays[1], a_ctxA->step->otherIndex, a_ctxA, a_ctxB, kNearbyMisses);
    } else if (a_ctxA->step->kind == kStepAlongSecond) {
        sub_141124AC0(&arrays[1], a_ctxA->step->ownIndex + 1, a_ctxA, a_ctxB, kNearbyMisses);
        sub_141124AC0(&arrays[0], a_ctxA->step->otherIndex, a_ctxA, a_ctxB, kNearbyMisses);
    } else if (a_ctxA->step->kind == kStepBetween) {
        sub_141124AC0(&arrays[1], 0, a_ctxA, a_ctxB, kNearbyMisses);
        sub_141124AC0(&arrays[0], 0, a_ctxA, a_ctxB, kNearbyMisses);
        sub_141124AC0(&arrays[3], 0, a_ctxA, a_ctxB, kNoLimit);
    } else {
        sub_141124AC0(&arrays[1], 0, a_ctxA, a_ctxB, kNoLimit);
        sub_141124AC0(&arrays[0], 0, a_ctxA, a_ctxB, kNoLimit);
    }
    sub_141124AC0(&arrays[2], 0, a_ctxA, a_ctxB, kNoLimit);
    sub_141124AC0(&arrays[4], 0, a_ctxA, a_ctxB, kNoLimit);
    sub_141124AC0(&arrays[5], 0, a_ctxA, a_ctxB, kNoLimit);
    return true;
}
