// Source exposure: mixed (community headers, through the merged MemoryManager.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the array allocation follows the merged leaves/NiTNewInterface.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x14dcff0 ParameterTable14dcff0::ParameterTable14dcff0
// CI hash: 0x14dcff0 ??0ParameterTable14dcff0@@QEAA@GG@Z
// Adapted bodies: none
#include "ParameterTable14dcff0_14dcff0.h"

// Makes room for the given numbers of parameters and other variables; no array is made for none.
ParameterTable14dcff0::ParameterTable14dcff0(std::uint16_t a_parameterCount, std::uint16_t a_localCount) :
    entries(nullptr), parameterCount(a_parameterCount), totalCount(a_parameterCount + a_localCount)
{
    if (totalCount != 0) {
        entries = new NamedType14dcff0[totalCount];
    }
}
