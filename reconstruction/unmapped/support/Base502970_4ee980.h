// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction of the declarations and bodies from the pinned image listing; the array type is the declaration in reconstruction/bscore/BSTArray.h and the released method the one in Holder502970.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Obj4ee980, unk00, unk18: STANDIN GUESS(low); the released object is known only by its array and its count
// a_object, object, Base502970: STANDIN GUESS(low)
// The method is the one Holder502970.h already declares for the address.
// BSTArray: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include <cstddef>
#include <intrin.h>

#include "../../bscore/BSTArray.h"
#include "Holder502970.h"

class Base502970;

// A counted object that owns an array.
struct Obj4ee980
{
    // Empties the array before its own destructor runs.
    ~Obj4ee980() { unk00.Clear(); }

    BSTArray<void*> unk00;  // 00
    long            unk18;  // 18
};
static_assert(sizeof(Obj4ee980) == 0x20, "Obj4ee980 size");
