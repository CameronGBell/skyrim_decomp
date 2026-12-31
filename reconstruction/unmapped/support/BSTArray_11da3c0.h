// Source exposure: mixed (the pinned image listing and sibling game code, 2013 map names, RTTI, CrashLogger and community declarations through the included headers).
// Code origin: instantiation of bscore/BSTArray_ce0a20.h following bscore/BSTArray_4bf9c0.cpp.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ArrayNode11da3c0, action, position, direction: GUESS(low) STANDIN; copied location, retained action and three coordinates resemble a pathing node
#pragma once

#include "../../bscore/ArrayReference.h"
#include "../../bscore/BSTArray_ce0a20.h"
#include "../../skyrim_shared/pathfinding/BSPathingNode.h"

// The action needs reference-counted assignment on copy.
struct ArrayNode11da3c0
{
    ArrayNode11da3c0();
    ArrayNode11da3c0(const ArrayNode11da3c0&);  // 0x1203c80
    ~ArrayNode11da3c0();

    BSPathingLocation position;          // 00
    ArrayReference<ArrayObject> action;  // 30
    NiPoint3 direction;                  // 38
};
static_assert(sizeof(ArrayNode11da3c0) == 0x48, "path node stride");

// noinline: the path array calls this SetSize specialization out of line at 0x11dcf10.
template <>
bool BSTArray<ArrayNode11da3c0, BSTArrayHeapAllocator>::SetSize(std::uint32_t);
