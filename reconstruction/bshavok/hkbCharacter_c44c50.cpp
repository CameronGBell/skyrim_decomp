// Source exposure: mixed (the pinned image listing; through TraversalOptions_c3f3d0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0xc44c50 TagStates
// CI hash: 0xc44c50 ?TagStates@@YAXPEAVhkbCharacter@@@Z
// Adapted bodies: none
#include "hkbCharacter_c44c50.h"

// Lets every state of the character's graph have its tag.
void TagStates(hkbCharacter* a_character)
{
    TraversalOptions options;
    options.unk00 = 0.0f;
    options.unk04 = false;
    options.unk05 = true;
    options.unk06 = true;
    options.unk07 = true;
    options.unk08 = false;
    options.unk09 = true;
    options.unk0A = true;
    options.unk0B = false;
    iStateTaggingFunctor functor;
    TraverseGraph(options, a_character, functor);
}
