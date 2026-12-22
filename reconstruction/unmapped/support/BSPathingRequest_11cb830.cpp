// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x11cb830 BSPathingRequest::BSPathingRequest
// CI hash: 0x11cb830 ??0BSPathingRequest@@QEAA@XZ
// Adapted bodies: none.
#include "BSPathingRequest_11cb830.h"

// Initialize a path request with default goal tolerances, dimensions and traversal options.
BSPathingRequest::BSPathingRequest()
    : direction(g_BSPathingRequestDirection), distance(FLT_MAX),
      callback(nullptr)
{
    goal.radius = 35.0f;
    goal.angle = 180.0f;
    limits.radius = 35.0f;
    limits.height = 128.0f;
    limits.options |= 1;
    limits.options &= ~2u;
    limits.options |= 0x10;
    limits.options |= 0x20;
    filter.Enable(1);
    filter.Enable(8);
    limits.EnableOption(0x400);
}
