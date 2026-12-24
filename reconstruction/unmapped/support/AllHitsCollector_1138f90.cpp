// Source exposure: mixed (the executable's run-time type information; community declarations through shared headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the class is in bshavok/hkAabbTreeQueryUtils.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// 0x1138f90 hkAabbTreeQueryUtils<hkAabbTreeData::hkAabbTreeAabb16, unsigned short>::AllHitsCollector scalar deleting destructor
// CI hash: 0x1138f90 ??_GAllHitsCollector@?$hkAabbTreeQueryUtils@UhkAabbTreeAabb16@hkAabbTreeData@@G@@UEAAPEAXI@Z
// Adapted bodies: the destructor's array part, as stated in bshavok/hkAabbTreeQueryUtils.h.
#include "AllHitsCollector_1138f90.h"

// The collector and its destructor, which gives back the memory of the hit array when that has grown out of its own storage.
template struct hkAabbTreeQueryUtils<hkAabbTreeData::hkAabbTreeAabb16, std::uint16_t>::AllHitsCollector;
