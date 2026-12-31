// Source exposure: mixed (the pinned image listing; through hkAabbTree_1137d80.h, the sources named there; the merged bshavok/TreeNodePool_1136290.h, whose steps this follows).
// Code origin: the steps follow TreeNodePool_1136290::AddNode of this project, checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// AddNode, LastOf, a_list, a_heldNode, a_heldIndex, a_node, kGrowStep, index, end: GUESS(low)
// hkAabbTreeNodePool_1137d80: declared and labelled in the included header
#pragma once

#include "bshavok/hkAabbTree_1137d80.h"

// The pool is declared in the included header.
template <class Aabb, class Index>
class hkAabbTreeNodePool_1137d80;
