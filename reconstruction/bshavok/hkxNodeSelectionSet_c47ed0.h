// Source exposure: mixed (pinned image listing, CrashLogger PDB names, CommonLibSSE-NG declarations and 2013 map names through the included headers).
// Code origin: original reconstruction with the attribute holder represented as a member following the partial view in hkbHandIkDriver_afbda0.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkxNodeSelectionSet: CRASHLOGGER_PDB(59818@2026.10.24)
// hkxNodeSelectionSet_c47ed0, attributes, nodes, name: STANDIN GUESS(low); the only direct caller is labelled as the selection set destructor
#pragma once

#include "bshavok/hkxNode_ca2aa0.h"

// Partial view of the selection set with the attribute holder base shown as its leading member.
struct hkxNodeSelectionSet_c47ed0
{
    ~hkxNodeSelectionSet_c47ed0();

    hkxAttributeHolder        attributes;
    hkArray<hkRefPtr<hkxNode>> nodes;
    hkStringPtr                name;
};

static_assert(offsetof(hkxNodeSelectionSet_c47ed0, nodes) == 0x20, "Selection array offset");
static_assert(offsetof(hkxNodeSelectionSet_c47ed0, name) == 0x30, "Selection name offset");
