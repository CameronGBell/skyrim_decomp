// Source exposure: mixed (the executable's run-time type information; CrashLogger PDB names; through hkArray.h and hkArrayUtil.h, CommonLibSSE-NG declarations; sibling-build symbol names; the pinned image listing).
// Code origin: written from the pinned image listing; the class and the body are the templates in bshavok/hkAabbTreeQueryUtils.h, instantiated here. The append has the same statements as the one in the merged unit unmapped/support/Owner1104ec0_1104ec0 (0x1104ec0), for other types. Twin of 0x11397d0 (unmapped/support/hkAabbTreeQueryUtils_11397d0): the same template with other arguments.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// 0x1139830 hkAabbTreeQueryUtils<hkAabbTreeData::hkAabbTreeAabb16, unsigned int>::AllHitsNodeCollector::Slot01
// CI hash: 0x1139830 ?Slot01@AllHitsNodeCollector@?$hkAabbTreeQueryUtils@UhkAabbTreeAabb16@hkAabbTreeData@@I@@UEAAMPEBUNode@2@@Z
// Adapted bodies: none known; the append has the same statements as the one in reconstruction/unmapped/support/Owner1104ec0_1104ec0.cpp (CC0-1.0).
#include "hkAabbTreeQueryUtils_1139830.h"

// Appends the node to the caller's array, growing it first when it is full. Always returns 1.
template float hkAabbTreeQueryUtils<hkAabbTreeData::hkAabbTreeAabb16, std::uint32_t>::AllHitsNodeCollector::Slot01(
    const hkAabbTreeQueryUtils<hkAabbTreeData::hkAabbTreeAabb16, std::uint32_t>::Node* a_node);
