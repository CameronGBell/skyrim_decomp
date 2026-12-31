// Source exposure: mixed (the pinned image listing; community declarations through the included GMemoryHeap_3275ae0.h; a CrashLogger PDB name).
// Code origin: original reconstruction written from the pinned image listing; names as labelled in the unit header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh-reconstruction.json
// 0xe2f6f0 TextLayout_e2f6f0::~TextLayout_e2f6f0
// TextLayout_e2f6f0, LayoutFlags_e2f6f0: declared and labelled in the unit header
#include "TextLayout_e2f6f0.h"

// The mesh goes back to its cache and the lines are removed, before the members release what they hold.
TextLayout_e2f6f0::~TextLayout_e2f6f0()
{
    if (meshCache) {
        meshCache->ReleaseLineMeshEntry(meshEntry);
    }
    flags.Set(LayoutFlags_e2f6f0::kReleased);
    RemoveLines(0, lines.size);
}
