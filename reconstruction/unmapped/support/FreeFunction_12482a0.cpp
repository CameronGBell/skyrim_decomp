// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x12482a0 Function12482a0
// CI hash: 0x12482a0 ?Function12482a0@@YA_NPEAUPath12482a0@@PEAX@Z
// Adapted bodies: none.
#include "FreeFunction_12482a0.h"

// Extend the segment by its own length and test the low result bit for inactive paths.
bool Function12482a0(Path12482a0* path, void* context)
{
    if (path->state == 0) {
        const auto& end = path->end;
        Point12482a0 extended{end.x + end.x, end.y + end.y, end.z + end.z};
        extended.x -= path->start.x;
        extended.y -= path->start.y;
        extended.z -= path->start.z;
        Result12482a0 result;
        return (Trace12482a0(path, context, &extended, true, &result) & 1) != 0;
    }
    return false;
}
