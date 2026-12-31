// Source exposure: mixed (the pinned image, community declarations, CrashLogger names and sibling sources through the shared header).
// Code origin: original reconstruction using the shared graph and lock headers.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xbc0c90 BSAnimationGraphManager_bc0c90::NotifyAnimationGraph
// Cookbook: 0xbc0c90 71
// Adapted bodies: none
#include "BSAnimationGraphManager_bc0c90.h"

// The CrashLogger prototype lists void and no explicit arguments. This method passes
// the request to each graph, forwards it after releasing the lock and returns the
// number of graphs that handled it.
std::uint32_t BSAnimationGraphManager_bc0c90::NotifyAnimationGraph(const BSFixedString& request)
{
    std::uint32_t handled = 0;
    {
        BSSpinLockGuard guard(updateLock);
        for (GraphIndex index{}; index.position < graphs.size(); ++index.position) {
            if (NotifyGraph_bcf690(ResolveGraph(index), request)) {
                ++handled;
            }
        }
    }
    Forward_bc1600(request);
    return handled;
}
