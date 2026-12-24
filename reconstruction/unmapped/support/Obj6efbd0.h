// Source exposure: mixed (community declarations through the included shared header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESForm, TESObjectREFR: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Obj6efbd0, Obj6efbd0::~Obj6efbd0, Obj6efbd0::reference, Obj6efbd0::unk08, Obj6efbd0::unk0C, Obj6efbd0::found, Obj6efbd0::object, Obj6efbd0::unk38: GUESS(low); offsets from the image, names from how the search code uses them
// Adapted bodies: none.
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSTArray.h"

class TESForm;
class TESObjectREFR;

// The state of a search over the references near an actor, with the references found so far in a scratch array.
class Obj6efbd0
{
public:
    ~Obj6efbd0();  // compared: 0x6efbd0

    TESObjectREFR* reference;  // 00; the search is made for this one
    std::uint32_t unk08;  // 08; kind of object wanted, 0 for any
    std::uint32_t unk0C;  // 0C
    BSScrapArray<TESObjectREFR*> found;  // 10
    TESForm* object;  // 30; base object wanted
    void* unk38;  // 38
};
static_assert(offsetof(Obj6efbd0, found) == 0x10, "found offset");
static_assert(sizeof(Obj6efbd0) == 0x40, "Obj6efbd0 size");
