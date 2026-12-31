// Source exposure: mixed (pinned image listing, community and CrashLogger declarations, public Fallout 4 sibling names and adapted logic via skyrim_shared/facegen/BSFaceGenManager_432a20).
// Code origin: original declarations with types from the included header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSFaceGenManager, BSFaceGenModel, ApplyRaceMorph: CRASHLOGGER_PDB(59818@2026.10.24)
// GetFaceGenModel: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// HeadPartList_4340f0, MorphRequest4340f0, face, name, weight, unk08, unk00, parts, count, unk10, Apply, a_request, g_faceManager219e5e0: GUESS(low) STANDIN
#pragma once

#include "skyrim_shared/facegen/BSFaceGenManager_432a20.h"

struct MorphRequest4340f0
{
    BSFaceGenNiNode* face;      // 00
    std::uint64_t unk08;        // 08
    const BSFixedString* name;  // 10
    float weight;               // 18
};

struct HeadPartList_4340f0
{
    unsigned Apply(const MorphRequest4340f0& a_request) const;

    std::uint64_t unk00;  // 00
    BGSHeadPart** parts;  // 08
    std::uint64_t unk10;  // 10
    unsigned count;       // 18
};

extern BSFaceGenManager* g_faceManager219e5e0;  // data at 0x219e5e0
