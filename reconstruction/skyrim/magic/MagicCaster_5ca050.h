// Source exposure: mixed (community declarations; sibling names and CrashLogger PDB names through the included headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// kLastSound: GUESS(low)
// MagicCaster_5ca050, sounds: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSTArray, BSTArrayHeapAllocator: from bscore/BSTArray_ce0980.h, labelled there
// BSSoundHandle: from bsaudio/BSSoundHandle_164a40.h, labelled there
#pragma once

#include <cstdint>

#include "bsaudio/BSSoundHandle_164a40.h"
#include "bscore/BSTArray_ce0980.h"

// The last of the five sounds that a caster has.
constexpr std::int32_t kLastSound = 4;

// Casts the spells of a hand, a shout or an object; only the sounds are declared. The array of the merged
// MagicCaster_5c08e0.h does not have the out-of-line destructor of the allocator, which this function calls.
class MagicCaster_5ca050
{
public:
    virtual ~MagicCaster_5ca050();  // 00, compared: 0x5ca050

    BSTArray<BSSoundHandle, BSTArrayHeapAllocator> sounds;  // 08
};
