// Source exposure: mixed (community declarations through the included shared header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESForm, TESObjectREFR: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Obj6efb90, Entry6efb90, Obj6efb90::~Obj6efb90, Obj6efb90::reference, Obj6efb90::unk08, Obj6efb90::unk10, Obj6efb90::unk14, Obj6efb90::object, Obj6efb90::unk20, Obj6efb90::entries: GUESS(low); offsets from the image, names from how the search code uses them
// Adapted bodies: none.
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSTArray.h"

class TESForm;
class TESObjectREFR;
struct Entry6efb90;

// The state of a search over the references near an actor, with the entries found so far in a scratch array.
class Obj6efb90
{
public:
    ~Obj6efb90();  // compared: 0x6efb90

    TESObjectREFR* reference;  // 00; the search skips this one
    void* unk08;  // 08; the search stops when this is null
    std::uint32_t unk10;  // 10; kind of object wanted, 0 for any
    std::uint32_t unk14;  // 14
    TESForm* object;  // 18; base object wanted
    void* unk20;  // 20
    BSScrapArray<Entry6efb90> entries;  // 28
};
static_assert(offsetof(Obj6efb90, entries) == 0x28, "entries offset");
static_assert(sizeof(Obj6efb90) == 0x48, "Obj6efb90 size");
