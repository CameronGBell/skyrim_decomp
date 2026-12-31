// Source exposure: mixed (pinned image listing and RTTI, 2013 map, CommonLibSSE-NG declarations and FNV and F3 sibling code via FreeFunction_1d6d50.h).
// Code origin: unwit1 (#3800) adapted the accessor from its twin at 0x1d6d50 using the pinned image listing.
// Adapted bodies: QAttachMap from QDestructibleObjects. FreeFunction_1d6d50.h credits the included NiTMap constructor and destructor.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SAttach, QAttachMap, AttachMap: SYMBOLS(tesv-2013-map)
// kMemoryContext2fb710: GUESS(low)
#pragma once

#include <cstdint>

#include "FreeFunction_1d6d50.h"

// guess: the function that the 2013 map calls SAttach::QAttachMap, a static member of a class in an unnamed namespace. Functions
// near it belong to TESObjectREFR, as in that map; it has one other function with the same type, in the file of TESObjectCELL.
NiTMap<ReferenceHandle1d6d50, ReferenceHandle1d6d50>& QAttachMap();  // compared: 0x2fb710
