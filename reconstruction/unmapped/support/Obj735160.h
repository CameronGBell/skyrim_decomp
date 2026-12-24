// Source exposure: mixed (community declarations through the included shared header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESObjectREFR: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Obj735160, Obj735160::~Obj735160, Obj735160::reference, Obj735160::found, Obj735160::unk28: GUESS(low); offsets from the image, names from how the search code uses them
// Adapted bodies: none.
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSTArray.h"

class TESObjectREFR;

// The state of a search over the references near an actor, with the references found so far in a scratch array.
class Obj735160
{
public:
    ~Obj735160();  // compared: 0x735160

    TESObjectREFR* reference;  // 00; the search is made for this one
    BSScrapArray<TESObjectREFR*> found;  // 08
    bool unk28;  // 28; selects which of two base object tests is used
};
static_assert(offsetof(Obj735160, found) == 0x8, "found offset");
static_assert(sizeof(Obj735160) == 0x30, "Obj735160 size");
