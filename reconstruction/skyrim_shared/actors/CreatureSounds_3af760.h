// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// CreatureSounds, TESSound, unk00: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// CreatureSounds::Function3af760, CreatureSoundEntry, sound, soundChance, a_type: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSTArray_ce0a20.h"
#include "../../unmapped/support/Obj174b810.h"
#include "../../unmapped/support/Obj174b820.h"
#include "../../unmapped/support/Obj174b830.h"
#include "../../unmapped/support/Obj174b840.h"
#include "../../unmapped/support/Obj174b850.h"
#include "../../unmapped/support/Obj174b860.h"
#include "../../unmapped/support/Obj174b870.h"
#include "../../unmapped/support/Obj174b880.h"
#include "../../unmapped/support/FreeFunction_1b53a0.h"

class TESSound;

// One sound of a list, with its share of a draw below 100.
struct CreatureSoundEntry
{
    TESSound*    sound;        // 00
    std::uint8_t soundChance;  // 08
};

// One list of sounds for each of the eight sound types. The merged TESNPC_3c62f0.h declares Function3af760 without its parameter, which
// that caller only hands on.
class CreatureSounds
{
public:
    TESSound* Function3af760(const BSFixedString& a_type);  // compared: 0x3af760

    BSTArray<CreatureSoundEntry*, BSTArrayHeapAllocator>* unk00[8];  // 00
};
static_assert(sizeof(CreatureSounds) == 0x40, "CreatureSounds size");
