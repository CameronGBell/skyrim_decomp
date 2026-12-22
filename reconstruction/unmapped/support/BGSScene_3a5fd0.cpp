// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x3a5fd0 BGSScene::BGSScene
// Adapted bodies: none.
#include "BGSScene_3a5fd0.h"

// Construct a BGSScene form, initializing its arrays, condition list, form type, and default fields.
BGSScene::BGSScene()
    : SceneFormBase()
    , arr20()
    , arr38()
    , arr50()
    , arr68()
    , arr80()
    , unk98(0u)
    , condA8()
{
    SceneAllocTagGuard tagGuard(0x66u);
    formType1A = 0x7Au;
    unkA0 = 0u;
    unkB0 = 0u;
    unkBC = -1;
    unkC0 = 3.4028234663852886e+38f;
    flagB8 = 0u;
}
