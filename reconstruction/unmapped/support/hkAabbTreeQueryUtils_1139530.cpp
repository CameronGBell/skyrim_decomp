// Source exposure: mixed (the executable's run-time type information; through hkArray.h and hkArrayUtil.h, CommonLibSSE-NG declarations; sibling-build symbol names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the class and the body are the templates in bshavok/hkAabbTreeQueryUtils.h, instantiated here. Written as a twin of 0x11394d0 (unmapped/support/hkAabbTreeQueryUtils_11394d0): the same template with other arguments.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// 0x1139530 hkAabbTreeQueryUtils<hkAabbTreeData::hkAabbTreeAabb16, unsigned int>::TreeTreeNodePairCollector::Slot01
// CI hash: 0x1139530 ?Slot01@TreeTreeNodePairCollector@?$hkAabbTreeQueryUtils@UhkAabbTreeAabb16@hkAabbTreeData@@I@@UEAA_NPEBUNode@2@0@Z
// Adapted bodies: none
#include "hkAabbTreeQueryUtils_1139530.h"

// Appends the pair of nodes to the caller's array, growing it first when it is full. Always returns false.
template bool hkAabbTreeQueryUtils<hkAabbTreeData::hkAabbTreeAabb16, std::uint32_t>::TreeTreeNodePairCollector::Slot01(
    const hkAabbTreeQueryUtils<hkAabbTreeData::hkAabbTreeAabb16, std::uint32_t>::Node* a_first,
    const hkAabbTreeQueryUtils<hkAabbTreeData::hkAabbTreeAabb16, std::uint32_t>::Node* a_second);
