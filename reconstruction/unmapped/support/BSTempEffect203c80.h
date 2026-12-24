// Source exposure: mixed (2013 map symbol names; community and sibling declarations, through the included headers; the pinned image listing).
// Code origin: another instance of the matched 0x202ba0; the array is included from reconstruction/unmapped/support/FreeFunction_202ba0.h.
// Adapted bodies: none
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSTempEffect203c80: STANDIN SYMBOLS(tesv-2013-map); the element of BGSDecalNode::decals, the array that the callers pass
// EffectArray203c80: GUESS(low)
#pragma once

#include "FreeFunction_202ba0.h"

// An effect, declared as a counted object only: the merged BSTempEffect headers declare a NiRefObject or NiPointer of
// their own, or none that releases a reference, so they do not work with the merged NiPointer.
class BSTempEffect203c80 : public NiRefObject
{
};

using EffectArray203c80 = BSTArray202ba0<NiPointer<BSTempEffect203c80>>;
static_assert(sizeof(EffectArray203c80) == 0x18, "EffectArray203c80 size");
