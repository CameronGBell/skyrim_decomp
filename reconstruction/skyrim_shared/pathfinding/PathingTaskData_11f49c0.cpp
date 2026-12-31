// Source exposure: mixed (the pinned image listing; community declarations, CrashLogger PDB names, run-time type information and sibling names through the included headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the headers
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x11f49c0 PathingTaskData::PreparePhysicsPath
// CI hash: 0x11f49c0 ?PreparePhysicsPath@PathingTaskData@@QEAAXXZ
// Adapted bodies: none in this file; the headers name their own
// memContext, guard, kMaxCasts, index, castCount, status, rayCast: GUESS(low)
#include "PathingTaskData_11f49c0.h"

// Works through the outstanding ray casts a few at a time; with none queued, finishes the solution when that is asked for.
void PathingTaskData::PreparePhysicsPath()
{
    AutoMemContext memContext(kPathingMemoryContext);
    if (physicsQueued) {
        BSSpinLockGuard guard(lock);
        // One call stops once it has made more casts than this.
        constexpr std::int32_t kMaxCasts = 10;
        std::uint32_t          index = 0;
        std::int32_t           castCount = 0;
        PathingRayCastStatus   status = kPathingRayCastDone;
        while (physicsQueued && status != kPathingRayCastPending) {
            BSPathingSearchRayCast rayCast;
            // A result that is already there is kept; only a pending one is cast.
            status = rayCastResults[index]->status != kPathingRayCastPending ?
                rayCastResults[index]->status :
                rayCast.Run(rayCastQueries[index], rayCastResults[index]);
            // Work is left while a cast is pending or another query follows.
            physicsQueued = status == kPathingRayCastPending || ++index < rayCastQueries.size();
            castCount += rayCast.castCount;
            if (castCount > kMaxCasts) {
                break;
            }
        }
    } else if (physicsDone) {
        g_pathing31ec8d8->Function11b90f0(request, solution);
        physicsDone = false;
    }
}
