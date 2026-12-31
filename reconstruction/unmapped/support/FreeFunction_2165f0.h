// Source exposure: mixed (pinned image listing and RTTI, 2013 map, CommonLibSSE-NG declarations and FNV and F3 sibling code via FreeFunction_1d6d50.h).
// Code origin: unwit1 (#3800) adapted the accessor from its twin at 0x1d6d50 using the pinned image listing.
// Adapted bodies: QTextureTracker from QDestructibleObjects. FreeFunction_1d6d50.h credits the included NiTMap constructor and destructor.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiTexture: EXE_RTTI; only named here
// TextureTrack, QTextureTracker, TextureTracker: SYMBOLS(tesv-2013-map)
// kMemoryContext2165f0: GUESS(low)
#pragma once

#include <cstdint>

#include "FreeFunction_1d6d50.h"

class NiTexture;

// The 2013 map names the function TextureTrack::QTextureTracker, a static member of a class in an unnamed namespace.
NiTMap<NiTexture*, bool>& QTextureTracker();  // compared: 0x2165f0
