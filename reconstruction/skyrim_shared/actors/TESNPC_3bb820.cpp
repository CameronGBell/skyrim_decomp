// Source exposure: mixed (community declarations; the executable's run-time type information; CrashLogger PDB names; sibling-build symbol names through the included shared headers; the pinned image listing). The F4 sibling resemblance was identified by the origin check.
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1405a0000_e_f4.cpp:299 resembles TESNPC::TESNPC (CC0-1.0, comparison only, nothing adapted in this revision).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x3bb820 TESNPC::TESNPC
// CI hash: 0x3bb820 ??0TESNPC@@QEAA@XZ
// Adapted bodies: none
#include "TESNPC_3bb820.h"

// Builds the bases and members, sets the form type, resets the record and gives the AI data its starting levels.
TESNPC::TESNPC() :
    headRelatedData(nullptr),
    farSkin(nullptr),
    headParts(nullptr),
    numHeadParts(0),
    unk242(0),
    unk244(0),
    faceData(&g_defaultFaceData)
{
    formType = kNPCFormType;
    InitializeData();
    SetAggressionLevel(kUnaggressive, false);
    SetConfidenceLevel(kAverageConfidence, false);
    SetEnergyLevel(kDefaultEnergy, false);
    npcFileOffset = 0;
    relationships = nullptr;
}
