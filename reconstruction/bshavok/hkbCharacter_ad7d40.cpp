// Source exposure: mixed (the pinned image listing and its run-time type information; CommonLibSSE-NG declarations; through hkpCdBody_b3fce0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xad7d40 hkbCharacter::GetAnimationBindingSet
// CI hash: 0xad7d40 ?GetAnimationBindingSet@hkbCharacter@@QEAAPEAVhkbAnimationBindingSet@@XZ
// Adapted bodies: none
#include "hkbCharacter_ad7d40.h"

// The set of this character, or else the one of its setup, which gets an empty one when it has none.
hkbAnimationBindingSet* hkbCharacter::GetAnimationBindingSet()
{
    if (animationBindingSet) {
        return animationBindingSet;
    }
    if (!setup->animationBindingSet) {
        hkbAnimationBindingSet* set = new hkbAnimationBindingSet();
        setup->SetAnimationBindingSet(set);
    }
    return setup->animationBindingSet;
}
