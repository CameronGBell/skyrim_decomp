// Source exposure: mixed (the pinned image listing; through the included headers: the executable's run-time type information, CrashLogger PDB names and layout, CommonLibSSE-NG declarations, project reconstructions).
// Code origin: original declarations.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkAabbTreeNodePool_1131920, FindNode, TakeNode, a_heldNode, a_heldIndex, a_index: GUESS(low); not in the merged hkAabbTreeNodePool_1137d80
// FindNode and TakeNode have compared units of their own on main as IndexedAccess::RecordAt_1135e40 and Owner1136180::Function1136180, placeholder views of the same pool.
// hkAabbTree16_1138490, AddLeaf: declared and labelled in bshavok/hkAabbTree16_1138490.h
#pragma once

#include <cstdint>

#include "hkAabbTree16_1138490.h"

// The node pool with two functions that the merged class does not declare.
class hkAabbTreeNodePool_1131920 : public hkAabbTree16_1135aa0::NodePool
{
public:
    using Node = hkAabbTree16_1135aa0::Node;

    // The node with this number.
    Node* FindNode(std::uint32_t a_index);  // callee at 0x1135e40

    // Hands out an unused node and stores its number. The pool may move, so the held node is looked up again from its number.
    Node* TakeNode(Node** a_heldNode, const std::uint32_t* a_heldIndex, std::uint32_t* a_index);  // callee at 0x1136180
};
