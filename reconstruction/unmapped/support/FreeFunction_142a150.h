// Source exposure: mixed (the pinned image listing; type names of the image and CrashLogger PDB names through the included headers).
// Code origin: original reconstruction written from the pinned image listing; the loop follows the constructor of Object14277a0 in the merged unmapped/support/Object14277a0.cpp (this project).
// SPDX-License-Identifier: CC0-1.0
// FindValues142a150, ValueNodes142a150, Values142a150, a_value, a_path, a_out, a_root, a_nodes, a_self, a_other, a_item, nodes, values, node, result: GUESS(low) STANDIN; that the first argument is a value of a parsed text is a guess from its first member
// ReadNodes_13f14f0: GUESS(low); merged as Function13f14f0 in FreeFunction_13f14f0.h, whose vector gives its memory back in another way than the image does here
// MoveValues_1428690: GUESS(low); merged as Function1428690 in FreeFunction_1428690.h, with its own view of the list
// PushValue_142bd20, a_list: GUESS(low); merged as push_back of bnet::impl::FixedVector<Element14277a0, 8, 1, 1, GrowthAllocator<Element14277a0>> in Element14277a0.cpp
// Object14277a0, Element14277a0, NewObject1426d60, OwnObject1426d60, ConfigNode, FixedVector, GrowthAllocator: declared and labelled in the included headers
#pragma once

#include <cstddef>
#include <cstdint>

#include "FreeFunction_13f2020.h"
#include "Object14277a0.h"

// The nodes found at a path: up to eight in place.
using ValueNodes142a150 = FixedVector<const ConfigNode*, 8>;

// The values made from those nodes, the list type of Object14277a0::children. It is seen here through FixedVector of
// FreeFunction_13f2020.h, as the merged bnet::impl::FixedVector has its destroyLocal compiled elsewhere, while the image destroys
// the items in place in this function.
using Values142a150 = FixedVector<Element14277a0, 8>;

// Moves a_item into a_list.
void PushValue_142bd20(Values142a150* a_list, Element14277a0&& a_item);  // callee at 0x142bd20

// Collects the nodes of the list at a_path below a_root. Returns 0 on success, else an error code.
int ReadNodes_13f14f0(const ConfigNode* a_root, const char* a_path, ValueNodes142a150& a_nodes);  // callee at 0x13f14f0

// Moves the values of a_other into a_self.
// noexcept: cleanups for values and nodes are live at this call, later destructor cleanup and deallocation calls for values and nodes need the exception-table entries, and nothing in 0x1428690 can throw (it only clears existing items and transfers pointer/inline element state).
Values142a150* MoveValues_1428690(Values142a150* a_self, Values142a150* a_other) noexcept;  // callee at 0x1428690

// Makes a value for every node of the list at a_path below a_value and hands them to a_out when it is given. Returns 0 on
// success, else the error code of the search.
int FindValues142a150(const Object14277a0& a_value, const char* a_path, Values142a150* a_out);  // compared: 0x142a150
