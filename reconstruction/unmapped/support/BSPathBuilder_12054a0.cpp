// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x12054a0 BSPathBuilder::BuildDetailedPath
// Adapted bodies: none.
#include "BSPathBuilder_12054a0.h"

// Compute the detailed path segment range, build segments, log failures, and run post-processing passes.
bool BSPathBuilder::BuildDetailedPath(std::uint32_t a_maxSteps)
{
    path10->Reset();

    std::uint32_t startIdx = 0xFFFFFFFFu;
    std::uint32_t endIdx = 0xFFFFFFFFu;
    if (!ComputePathRange(a_maxSteps, &startIdx, &endIdx)) {
        return true;
    }

    path10->startIdx88 = startIdx;
    path10->endIdx8C = endIdx;

    const bool ok = BuildSegments();
    if (!ok) {
        PathDetailData* const path = path10;
        GetTracker()->LogFailure(g_pathFailMsg, path->startIdx88, path->endIdx8C);
        if (path10->segmentCountA0 == 0u) {
            return false;
        }
    }

    g_pathPostProcessor->PostProcessA(request08, path10);
    if (ok) {
        g_pathPostProcessor->PostProcessB(request08, path10);
    }
    if (g_pathSmoothEnabled) {
        g_pathPostProcessor->SmoothPath(path10, request08->radiusB4);
    }
    return ok;
}
