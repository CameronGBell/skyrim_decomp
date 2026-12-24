// Source exposure: mixed (2013 map symbol names; community and sibling declarations, through the included headers; the pinned image listing).
// Code origin: another instance of the matched 0x202ba0; the array is included from reconstruction/unmapped/support/FreeFunction_202ba0.h.
// Adapted bodies: none
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// DetectionListener7c4bd0: STANDIN SYMBOLS(tesv-2013-map); the map has this removal for NiPointer<DetectionListener> in the actor knowledge code, and that this address is that one is a guess
// ListenerArray7c4bd0: GUESS(low)
#pragma once

#include "FreeFunction_202ba0.h"

// An object that is told about detection, declared as a counted object only: the merged DetectionListener headers declare
// a NiRefObject or NiPointer of their own, or none that releases a reference, so they do not work with the merged
// NiPointer.
class DetectionListener7c4bd0 : public NiRefObject
{
};

using ListenerArray7c4bd0 = BSTArray202ba0<NiPointer<DetectionListener7c4bd0>>;
static_assert(sizeof(ListenerArray7c4bd0) == 0x18, "ListenerArray7c4bd0 size");
