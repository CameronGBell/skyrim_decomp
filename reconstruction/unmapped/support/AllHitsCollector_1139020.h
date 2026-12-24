// Source exposure: mixed (the executable's run-time type information; community declarations through shared headers; the pinned image listing).
// Code origin: twin of 0x1138f90 (unmapped/support/AllHitsCollector_1138f90): the same class template with other arguments; the class is in bshavok/hkAabbTreeQueryUtils.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// AllHitsCollector: EXE_RTTI
#pragma once

#include <cstdint>

#include "../../bshavok/hkAabbTreeQueryUtils.h"

static_assert(sizeof(hkAabbTreeQueryUtils<hkAabbTreeData::hkAabbTreeAabb16, std::uint32_t>::AllHitsCollector) == 0x418, "the size the deleting destructor frees");

// Instantiated in the matching .cpp.
extern template struct hkAabbTreeQueryUtils<hkAabbTreeData::hkAabbTreeAabb16, std::uint32_t>::AllHitsCollector;
