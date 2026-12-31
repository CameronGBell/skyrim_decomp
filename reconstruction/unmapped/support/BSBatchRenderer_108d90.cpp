// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x108d90 g_BSBatchRendererAlphaGeometryGroups (initializer)
// CI hash: 0x108d90 ??__Eg_BSBatchRendererAlphaGeometryGroups@@YAXXZ
// Adapted bodies: none.
// Both helpers use the array at 0x3693a00. Its constructor clears the pass links,
// count and flags, and the destructor deletes the renderer through its virtual slot.
#include "BSBatchRenderer_108d90.h"

// Construct the renderer's alpha geometry groups and arrange for their teardown.
GeometryGroup g_BSBatchRendererAlphaGeometryGroups[512];
