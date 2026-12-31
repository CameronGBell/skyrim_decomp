// Source exposure: mixed (community declarations; the pinned image listing; the included declarations/TESForm.h, labelled there).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESObjectREFR: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObjectREFR::Function18d2b0, BSPointerHandle, BSPointerHandle::value, HandledObject, BSPointerHandleManagerInterface, BSPointerHandleManagerInterface::Function2f60c0, RefHandleEntry, RefHandleEntry::handle, RefHandleNode, RefHandleNode::item, RefHandleNode::next, a_ref, a_list, handle, node, next, entry: GUESS(low)
// TESForm: from declarations/TESForm.h, labelled there
// unk20, unk28, unk30, unk38, unk40, unk48, unk50, unk58, unk60, unk68, unk70, unk78, unk80, unk88, unk90, a_object, a_out: GUESS(low)
#pragma once

#include <cstdint>
#include "../../declarations/TESForm.h"

// A handle the game keeps for a reference so it can name it again later.
struct BSPointerHandle
{
    std::uint32_t value;  // 0
};

struct HandledObject;

class BSPointerHandleManagerInterface
{
public:
    // Fills a_out from a_object and hands a_out back.
    static BSPointerHandle* Function2f60c0(HandledObject* a_object, BSPointerHandle* a_out);
};

// One list entry, keyed by the handle of the reference it records.
struct RefHandleEntry
{
    std::uint32_t handle;  // 0
};

// A node of the handle list: the entry it holds and the node that follows it.
struct RefHandleNode
{
    RefHandleEntry* item;  // 00
    RefHandleNode*  next;  // 08
};

class TESObjectREFR : public TESForm
{
public:
    // The entry of a_list whose handle names a_ref, or null when a_ref is null or a_list holds none.
    static RefHandleEntry* Function18d2b0(TESObjectREFR* a_ref, RefHandleNode* a_list);  // compared: 0x18d2b0

    // 20
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    std::uint64_t unk30;  // 30
    std::uint64_t unk38;  // 38
    std::uint64_t unk40;  // 40
    std::uint64_t unk48;  // 48
    std::uint64_t unk50;  // 50
    std::uint64_t unk58;  // 58
    std::uint64_t unk60;  // 60
    std::uint64_t unk68;  // 68
    std::uint64_t unk70;  // 70
    std::uint64_t unk78;  // 78
    std::uint64_t unk80;  // 80
    std::uint64_t unk88;  // 88
    std::uint64_t unk90;  // 90
};
static_assert(sizeof(TESObjectREFR) == 0x98, "TESObjectREFR size");
