// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xbb5400 BSOffsetAnimationGenerator::sub_140AD6E10
// Adapted bodies: none
#include "BSOffsetAnimationGenerator_bb5400.h"

// The deleting destructor that wraps this class (the matched wrapper at 0xbb54b0) calls this entry to
// clean the object up: it releases the two stored arrays, the node name and the bindable fields.
void BSOffsetAnimationGenerator::sub_140AD6E10()
{
    unk88.ClearAndDeallocate();
    unk78.ClearAndDeallocate();
    name.~hkStringPtr();
    hkbBindable::~hkbBindable();
}
