// Source exposure: mixed (community declarations and the contributor-owned pack).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSFaceGenNiNode, BSFaceGenNiNode::Function43a170: GUESS(low)
// AsTriShape: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ChildObj, ChildVTableView, TriShapeLike, DynLike, Function43b2e0, Function438370, children, count: GUESS(low)
#pragma once

#include <cstdint>
#include <cstddef>

#include "DynLike.h"

struct ChildObj;

// ChildVTableView: GUESS(low); only the slot at 0x48 is reached
struct ChildVTableView
{
    void* precedingSlots[9];
    TriShapeLike* (*AsTriShape)(ChildObj*);
};
static_assert(offsetof(ChildVTableView, AsTriShape) == 0x48, "AsTriShape slot offset");

// ChildObj: GUESS(low)
struct ChildObj
{
    ChildVTableView* vtable;
};

class BSFaceGenNiNode
{
public:
    void Function43a170(std::uint32_t a_arg2, std::uint32_t a_arg3, float a_arg4);  // compared: 0x43a170

    std::uint8_t unk00[0x118];
    // 118
    ChildObj** children;
    std::uint8_t unk120[2];
    // 122
    std::uint16_t count;
    std::uint8_t unk124[0x44];
};
static_assert(sizeof(BSFaceGenNiNode) == 0x168, "BSFaceGenNiNode size");
static_assert(offsetof(BSFaceGenNiNode, children) == 0x118, "children offset");
static_assert(offsetof(BSFaceGenNiNode, count) == 0x122, "count offset");
