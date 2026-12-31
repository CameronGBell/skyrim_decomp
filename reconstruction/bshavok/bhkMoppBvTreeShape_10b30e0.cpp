// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (the pinned image listing, community declarations, CrashLogger PDB names and sibling symbol map through the included headers, the Fallout 3 sibling and Fallout 4 symbols through AutoMemContext.h).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x10b30e0 bhkMoppBvTreeShape::BuildTree
// CI hash: 0x10b30e0 ?BuildTree@bhkMoppBvTreeShape@@QEAAXPEBVbhkShapeCollection@@_N@Z
// 0x10b2870 bhkMoppBvTreeShape::bhkMoppBvTreeShape
// Adapted bodies: none.
#include "bhkMoppBvTreeShape_10b30e0.h"

// Build the tree from a shape collection.
void bhkMoppBvTreeShape::BuildTree(const bhkShapeCollection* a_collection, bool a_option)
{
    AutoMemContext context(kMoppMemoryContext);
    bhkMoppBvTreeShapeCinfo info;
    info.childShape = static_cast<hkpShape*>(a_collection->referencedObject);
    Owner10ec5f0 settings;
    settings.unk1E = a_option;
    info.code = BuildCode_10ec6c0(static_cast<hkpShapeCollection*>(a_collection->referencedObject), settings, nullptr);
    Unk_2E(&info);
}

// Construct the wrapper and populate its tree immediately.
bhkMoppBvTreeShape::bhkMoppBvTreeShape(const bhkShapeCollection* a_collection, bool a_option)
{
    ++objectCount;
    BuildTree(a_collection, a_option);
}
