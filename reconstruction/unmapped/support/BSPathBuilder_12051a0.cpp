// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x12051a0 BSPathBuilder::ValidateEndpoints
// CI hash: 0x12051a0 ?ValidateEndpoints@BSPathBuilder@@QEAA_NPEAUBSPathBuilderNode@@0@Z
// Adapted bodies: none.
#include "BSPathBuilder_12051a0.h"

// Append both points for a shared node or try to connect two distinct nodes.
bool BSPathBuilder::ValidateEndpoints(BSPathBuilderNode* first, BSPathBuilderNode* last)
{
    if (first && last) {
        if (first == last) {
            const unsigned nodeId = first->id;
            BSPathBuilderInfo(BSPathBuilderGetLog(this), g_pathBuilderSame, nodeId);
            BSPathBuilderAppend(result, &request->start);
            BSPathBuilderAppend(result, &request->end);
            return true;
        }

        BSPathBuilderInfo(BSPathBuilderGetLog(this), g_pathBuilderDifferent);
        if (BSPathBuilderConnect(this, first, last)) {
            const unsigned pointCount = result->count;
            BSPathBuilderInfo(BSPathBuilderGetLog(this), g_pathBuilderSuccess, pointCount);
            return true;
        }
        BSPathBuilderError(BSPathBuilderGetLog(this), g_pathBuilderFailure);
        return false;
    }

    if (g_pathBuilderDebug || g_pathBuilderVerbose) {
        if (!first && !last) {
            BSPathBuilderWarn(BSPathBuilderGetLog(this), g_pathBuilderMissingBoth);
        } else if (!first) {
            BSPathBuilderWarn(BSPathBuilderGetLog(this), g_pathBuilderMissingStart);
        } else {
            BSPathBuilderWarn(BSPathBuilderGetLog(this), g_pathBuilderMissingEnd);
        }
    }
    return false;
}
