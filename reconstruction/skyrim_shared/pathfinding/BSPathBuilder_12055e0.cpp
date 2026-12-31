// Source exposure: mixed (CrashLogger PDB names; class names the image's RTTI shows; the pinned image listing; member names that CommonLibSSE-NG also declares, taken from merged units of this project that carry them).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x12055e0 BSPathBuilder::BuildDetailedPathBetweenVirtualNodes
// CI hash: 0x12055e0 ?BuildDetailedPathBetweenVirtualNodes@BSPathBuilder@@QEAA_NXZ
// Adapted bodies: none
#include "BSPathBuilder_12055e0.h"

// Fills in the path between each pair of virtual nodes: through the navmeshes when
// the range asks for it, else (or when that fails and the request allows it) with
// dummy nodes. Two navmesh ranges in a row without that permission mark the
// solution incomplete. Returns false when any range could not be built.
bool BSPathBuilder::BuildDetailedPathBetweenVirtualNodes()
{
    BSScrapArray<VirtualNodeRange> ranges;
    if (!CollectVirtualNodeRanges(ranges)) {
        return false;
    }

    const bool dummyFallback = request->searchParameters.allowDummyNodes;
    for (std::uint32_t i = 0; i < ranges.size(); ++i) {
        const VirtualNodeRange& range = ranges[i];
        if (range.useNavmeshes) {
            if (i != 0 && ranges[i - 1].useNavmeshes && !dummyFallback) {
                solution->bIncompletePath = true;
                return false;
            }
            GetTracker()->PostMessage0(g_navmeshRangeText1ac2c30, range.first, range.last);
            if (RunRaycastSearch(range.first, range.last)) {
                continue;
            }
            if (!dummyFallback) {
                return false;
            }
        }
        GetTracker()->PostMessage1(g_dummyRangeText1ac2c80, range.first, range.last);
        if (!InitializeVirtualNodeRange(range.first, range.last)) {
            return false;
        }
    }
    return true;
}
