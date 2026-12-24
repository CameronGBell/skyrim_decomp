// Source exposure: mixed (the 2013 symbol map; the pinned image listing).
// Code origin: stamped as a twin of 0x4dd310 (unmapped/support/FreeFunction_4dd310), whose function template and types are used here, with the functor from 0x4dd710 (unmapped/support/FreeFunction_4dd710)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: the compared body, from its twin 0x4dd310 (unmapped/support/FreeFunction_4dd310)
// ForEachConnectedNavmeshWithinRadiusRecursive: SYMBOLS(tesv-2013-map)
#pragma once

#include "FreeFunction_4dd710.h"

// The instance for this functor.
extern template bool ForEachConnectedNavmeshWithinRadiusRecursive(  // compared: 0x4dd910
    const BSNavmeshInfo_4dd310*, const NiPoint3&, const NiPoint3&, FetchConnectedNavmeshinfoFunctor<BSTArrayHeapAllocator>&);
