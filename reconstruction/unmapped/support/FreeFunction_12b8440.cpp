// Source exposure: mixed (community declarations and sibling lines through BSTArray_ce0a20.h; the pinned image listing; the public Fallout 4 sibling decompilation, found by a comparison after drafting).
// Code origin: original reconstruction from the pinned image listing; operator== adapted from bscore/BSTArray_12b8aa0.h (this project, MIT).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x12b8440 Function12b8440
// Adapted bodies: operator== variants in FreeFunction_12b8440.h from bscore/BSTArray_12b8aa0.h (this project, MIT).
#include "FreeFunction_12b8440.h"

// Builds an element from a_arg and inserts it uniquely into the owner's array.
void Function12b8440(Owner_12b8440* a_owner, const Arg_12b8440* a_arg)
{
    Element_12b8440 item = MakeElement_12b8440(a_arg);
    a_owner->items.AddUnique(item);
}
