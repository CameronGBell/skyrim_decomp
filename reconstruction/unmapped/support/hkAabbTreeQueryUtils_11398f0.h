// Source exposure: mixed (the executable's run-time type information; CrashLogger PDB names; through hkArray.h and hkArrayUtil.h, CommonLibSSE-NG declarations; sibling-build symbol names; the pinned image listing).
// Code origin: written from the pinned image listing; the class and the body are the templates in bshavok/hkAabbTreeQueryUtils.h, instantiated here. The append has the same statements as the one in the merged unit unmapped/support/Owner1104ec0_1104ec0 (0x1104ec0), for other types. Twin of 0x11397d0 (unmapped/support/hkAabbTreeQueryUtils_11397d0): the same template with other arguments.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// AllHitsNodeCollector: EXE_RTTI CRASHLOGGER_PDB(59818@2026.10.24)
#pragma once

#include <cstdint>

#include "../../bshavok/hkAabbTreeQueryUtils.h"

static_assert(sizeof(hkAabbTreeQueryUtils<hkAabbTreeData::hkAabbTreeAabb, std::uint32_t>::AllHitsNodeCollector) == 0x10, "the size the deleting destructor frees");

// The PDB calls the compared address BSScript::IFindBoundObjectFunctor::Func1, which does not fit: the table of this class holds it.
// Instantiated in the matching .cpp.
extern template float hkAabbTreeQueryUtils<hkAabbTreeData::hkAabbTreeAabb, std::uint32_t>::AllHitsNodeCollector::Slot01(
    const hkAabbTreeQueryUtils<hkAabbTreeData::hkAabbTreeAabb, std::uint32_t>::Node* a_node);
