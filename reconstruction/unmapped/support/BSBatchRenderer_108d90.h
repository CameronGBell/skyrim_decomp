// Source exposure: mixed (the pinned image listing and CrashLogger PDB declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// BSBatchRenderer, GeometryGroup, PersistentPassList, batchRenderer, passList, UnkPtr4,
// depth, count, flags, StaticInitAlphaGeometryGroups, StaticDestroyAlphaGeometryGroups: CRASHLOGGER_PDB(59818@2026.10.24)
// g_BSBatchRendererAlphaGeometryGroups: GUESS(high); shared by both array helpers
// Entry17c66b0: GUESS(high); local tag for the renderer geometry group
#pragma once

#include "../../generated/crashlogger_pdb/types/PersistentPassList.h"

struct BSBatchRenderer
{
    virtual ~BSBatchRenderer();  // 00
};
struct Entry17c66b0
{
    Entry17c66b0();   // 0x1561cf0
    ~Entry17c66b0();  // 0x155dd40

    BSBatchRenderer* batchRenderer;
    PersistentPassList passList;
    unsigned long long UnkPtr4;
    float depth;
    unsigned short count;
    unsigned char flags;
};
using GeometryGroup = Entry17c66b0;
static_assert(sizeof(GeometryGroup) == 0x28, "GeometryGroup size");

extern GeometryGroup g_BSBatchRendererAlphaGeometryGroups[512];
