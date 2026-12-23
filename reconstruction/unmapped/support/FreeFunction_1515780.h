// Source exposure: mixed (community declarations; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// Code origin: original reconstruction from pinned-image observations; the scene classes come from the shared NiAVObject.h, member names from community headers.
// NiSwitchNode: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// kHidden: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// index: COMMUNITY(powerof3/CommonLibSSE@654e55f, GPL-3.0)
// IsCulledInHierarchy, GetChild, GetChildAt, a_node, a_index, a_object, rtti, unk128: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../gamebryo/nimain/NiAVObject.h"

// The object flag that hides an object and everything below it.
constexpr std::uint32_t kHidden = 1;

// A node that shows only one of its children.
class NiSwitchNode : public NiNode
{
public:
    static const NiRTTI rtti;

    std::uint32_t unk128;  // 128
    std::int32_t  index;   // 12C
};
static_assert(offsetof(NiSwitchNode, index) == 0x12C, "NiSwitchNode::index offset");

// Return the node's child in the slot, or null when the slot number is out of range.
inline NiAVObject* GetChild(const NiNode* a_node, std::int32_t a_index)
{
    if (a_index >= 0 && a_index < a_node->childrenSize) {
        return a_node->children[static_cast<std::uint32_t>(a_index)];
    }
    return nullptr;
}

// Return the node's child in the slot without a range check.
inline NiAVObject* GetChildAt(const NiNode* a_node, std::uint32_t a_index)
{
    return a_node->children[a_index];
}

bool IsCulledInHierarchy(const NiAVObject* a_object);  // compared: 0x1515780
