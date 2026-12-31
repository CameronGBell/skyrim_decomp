// Source exposure: mixed (the pinned image listing; community declarations).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// Adapted bodies: none in this unit; the destructor of BSTArray comes from the merged header bscore/BSTArray.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Obj43f9d0: STANDIN GUESS(low); the class of the tree object at 0x219e5d8, named as in the merged unit unmapped/support/Obj43f9d0.h, which has none of these members
// Obj43f9d0::~Obj43f9d0, Obj43f9d0::Clear43ef40, Obj43f9d0::unk01, Obj43f9d0::unk20, Obj43f9d0::unk38, Obj43f9d0::unk50, Holder219e5d8, Holder219e5d8::unk00, g_obj219e5d8: GUESS(low)
// Obj441060, Obj441100: from the merged headers unmapped/support/Obj441060.h and unmapped/support/Obj441100.h, labelled there
// BSTArray: from the merged header bscore/BSTArray.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSTArray.h"
#include "unmapped/support/Obj441060.h"
#include "unmapped/support/Obj441100.h"

class Obj43f9d0;

// The one tree object, or null.
extern Obj43f9d0* g_obj219e5d8;

// Clears the pointer to the one tree object when it goes.
class Holder219e5d8
{
public:
    ~Holder219e5d8() { g_obj219e5d8 = nullptr; }

    std::uint8_t unk00;  // 00
};

class Obj43f9d0 : public Holder219e5d8
{
public:
    ~Obj43f9d0();        // compared: 0x43e460
    void Clear43ef40();  // external: 0x43ef40

    std::uint8_t    unk01[0x1F];  // 01
    Obj441100       unk20;        // 20
    BSTArray<void*> unk38;        // 38
    Obj441060       unk50;        // 50
};
static_assert(offsetof(Obj43f9d0, unk20) == 0x20, "Obj43f9d0::unk20 offset");
static_assert(offsetof(Obj43f9d0, unk38) == 0x38, "Obj43f9d0::unk38 offset");
static_assert(offsetof(Obj43f9d0, unk50) == 0x50, "Obj43f9d0::unk50 offset");
