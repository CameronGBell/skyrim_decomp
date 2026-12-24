// Source exposure: mixed (the executable's run-time type information; through hkArray.h and hkArrayUtil.h, CommonLibSSE-NG declarations; sibling-build symbol names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the class and the body are the templates in bshavok/hkAabbTreeQueryUtils.h, instantiated here.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TreeTreeNodePairCollector: EXE_RTTI
#pragma once

#include <cstdint>

#include "../../bshavok/hkAabbTreeQueryUtils.h"

static_assert(sizeof(hkAabbTreeQueryUtils<hkAabbTreeData::hkAabbTreeAabb16, std::uint16_t>::TreeTreeNodePairCollector) == 0x10, "the size the deleting destructor frees");

// Instantiated in the matching .cpp.
extern template bool hkAabbTreeQueryUtils<hkAabbTreeData::hkAabbTreeAabb16, std::uint16_t>::TreeTreeNodePairCollector::Slot01(
    const hkAabbTreeQueryUtils<hkAabbTreeData::hkAabbTreeAabb16, std::uint16_t>::Node* a_first,
    const hkAabbTreeQueryUtils<hkAabbTreeData::hkAabbTreeAabb16, std::uint16_t>::Node* a_second);
