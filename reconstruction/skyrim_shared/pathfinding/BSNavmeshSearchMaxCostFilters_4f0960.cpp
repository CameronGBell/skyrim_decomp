// Source exposure: mixed (the pinned image listing and its run-time type information; the Fallout 4 sibling momusdigital/f4_decomp@ac7151ed; the Fallout 4 PDB symbol file; community declarations through the included headers).
// Code origin: original reconstruction from the pinned image listing; the declarations in the header follow the cited sibling.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x4ee600 BSNavmeshSearchFilters::~BSNavmeshSearchFilters
// CI hash: 0x4ee600 ??1BSNavmeshSearchFilters@@UEAA@XZ
// 0x4f0960 BSNavmeshSearchMaxCostFilters::`scalar deleting destructor'
// CI hash: 0x4f0960 ??_GBSNavmeshSearchMaxCostFilters@@UEAAPEAXI@Z
// Adapted bodies: none
#include "BSNavmeshSearchMaxCostFilters_4f0960.h"

// Emission helper, not compared: it makes the compiler write the virtual table and with it both destructors.
BSNavmeshSearchMaxCostFilters::BSNavmeshSearchMaxCostFilters(const BSPathingRequest& a_request,
    const BSScrapArray<const BSNavmeshInfo*>& a_navMeshes, const BSScrapArray<BSFastNavmeshEdgeHandle>& a_badNodes)
    : BSNavmeshSearchFilters(a_request, a_navMeshes, a_badNodes)
{
}
