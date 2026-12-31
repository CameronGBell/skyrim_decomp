// Source exposure: mixed (the pinned image listing; run-time type information; community headers; CrashLogger PDB names and sibling sources through the included headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the headers
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x11f44d0 PathingTaskData::RunSearch
// Adapted bodies: none in this file; the headers name their own
// memContext, found: GUESS(low)
#include "PathingTaskData_11f44d0.h"

#include "bscore/AutoMemContext.h"

// Searches the path and hands out the result, or puts the task off while searches are held up.
void PathingTaskData::RunSearch()
{
    AutoMemContext memContext(kMemContext4E);
    // NOTE: original binary evaluates BSPathManager::QInstance() at entry and exit without using the return value (e.g. a release-compiled-out hook on the manager).
    BSPathManager::QInstance();
    if (BSPathManager::QInstance()->scheduler->TryBeginTask()) {
        solution.Set(new BSPathingSolution());
        const bool found = g_pathing31ec8d8->Function11b90f0(request, solution);
        // With ray casts outstanding the result is handed out later.
        if (!physicsQueued && !physicsDone) {
            if (found) {
                if (runAgain) {
                    runAgain = false;
                }
                results->Push(PathingResult11f44d0(kPathingTaskSucceeded, solution));
                BSPathManager::QInstance()->scheduler->QueueFinished(FinishedPathingTask11f44d0(kPathingTaskSucceeded, BSTSmartPointer<PathingTaskData>(this)));
            } else {
                results->Push(PathingResult11f44d0(kPathingTaskFailed, solution));
                BSPathManager::QInstance()->scheduler->QueueFinished(FinishedPathingTask11f44d0(kPathingTaskFailed, BSTSmartPointer<PathingTaskData>(this)));
            }
        }
        BSPathManager::QInstance()->scheduler->EndTask();
    } else if (BSPathManager::QInstance()->scheduler->failWhenStopped) {
        results->Push(PathingResult11f44d0(kPathingTaskFailed, solution));
        BSPathManager::QInstance()->scheduler->QueueFinished(FinishedPathingTask11f44d0(kPathingTaskFailed, BSTSmartPointer<PathingTaskData>(this)));
    } else {
        runAgain = true;
    }
    // NOTE: original trailing QInstance() evaluation matching entry.
    BSPathManager::QInstance();
}
