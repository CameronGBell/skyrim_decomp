// Source exposure: mixed (the executable's run-time type information; community declarations through shared headers; the pinned image listing).
// Code origin: twin of 0x1138f90 (unmapped/support/AllHitsCollector_1138f90): the same class template with other arguments; the class is in bshavok/hkAabbTreeQueryUtils.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// 0x1139140 hkAabbTreeQueryUtils<hkAabbTreeData::hkAabbTreeAabb, unsigned int>::AllHitsCollector scalar deleting destructor
// CI hash: 0x1139140 ??_GAllHitsCollector@?$hkAabbTreeQueryUtils@UhkAabbTreeAabb@hkAabbTreeData@@I@@UEAAPEAXI@Z
// Adapted bodies: the destructor's array part, as stated in bshavok/hkAabbTreeQueryUtils.h.
#include "AllHitsCollector_1139140.h"

// The collector and its destructor, which gives back the memory of the hit array when that has grown out of its own storage.
template struct hkAabbTreeQueryUtils<hkAabbTreeData::hkAabbTreeAabb, std::uint32_t>::AllHitsCollector;
