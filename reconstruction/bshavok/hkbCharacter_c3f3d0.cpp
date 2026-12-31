// Source exposure: mixed (the pinned image listing; through TraversalOptions_c3f3d0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0xc3f3d0 RestoreSaveData
// CI hash: 0xc3f3d0 ?RestoreSaveData@@YAXPEAVhkbCharacter@@PEAX@Z
// Adapted bodies: none
#include "hkbCharacter_c3f3d0.h"

// Gives the saved state back to every node of the character's graph.
void RestoreSaveData(hkbCharacter* a_character, void* a_saveData)
{
    if (a_character->unk58) {
        TraversalOptions options;
        options.unk00 = 0.0f;
        options.unk04 = true;
        options.unk05 = true;
        options.unk06 = true;
        options.unk07 = false;
        options.unk09 = false;
        options.unk0A = false;
        options.unk08 = true;
        options.unk0B = true;
        SaveDataRestoreFunctor functor(a_saveData);
        TraverseGraph(options, a_character, functor);
    }
}
