// Source exposure: mixed (pinned image listing, community declarations, CrashLogger PDB names and shared headers with sibling declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiBSBoneLODController::ProcessClone: CRASHLOGGER_PDB(59818@2026.10.24)
// NiBSBoneLODController::SetLOD, a_level, a_cloning: GUESS(low)
// NiBSBoneLODController, BoneGroup, GroupArray: declared in NiBSBoneLODController_feb450.h, labelled there
// NiCloningProcess: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial view with the table used here
// cloneMap: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiTimeController::ProcessClone: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared in NiBSBoneLODController_feb450.h
// BSTHashMap, BSTHashMap::Get, BSTHashMap::Find: from bscore/BSTHashMap_bda0f0.h, labelled there
// Adapted bodies: none
#pragma once

#include "NiBSBoneLODController_feb450.h"
#include "bscore/BSTHashMap_bda0f0.h"

// What one pass of copying scene objects remembers, up to the table of copies.
class NiCloningProcess
{
public:
    BSTHashMap<NiObject*, NiObject*> cloneMap;  // 00, the copy of each object
};
