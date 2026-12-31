// Source exposure: mixed (the pinned image listing; community declarations, CrashLogger PDB names, sibling names and the other sources that skyrim/interface/RaceSexMenu_96d6d0.h names).
// Code origin: original reconstruction from the pinned image listing; the class is declared in the included header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// RaceSexMenu, RaceMenuSlider, TESNPC, PlayerCharacter, BSFaceGenNiNode, g_player3230778: from RaceSexMenu_96d6d0.h, labelled there; BSFixedString: from bscore/BSFixedString.h
// BSFaceGenManager: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial view, the merged one brings a second TESNPC
// BSFaceGenManager::ApplyCharGenMorphToHead: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// a_headNode, a_npc, a_morphName, a_value, g_faceGenManager219e5e0, index, oldValue, name, npc, head: GUESS(low)
#pragma once

#include <cfloat>
#include <cmath>
#include <cstdint>

#include "bscore/BSFixedString.h"
#include "skyrim/interface/RaceSexMenu_96d6d0.h"

// Partial view: only the call that this unit makes.
class BSFaceGenManager
{
public:
    void ApplyCharGenMorphToHead(BSFaceGenNiNode* a_headNode, const TESNPC* a_npc, const BSFixedString& a_morphName, float a_value);  // callee at 0x4329a0
};

extern BSFaceGenManager* g_faceGenManager219e5e0;  // data at 0x219e5e0
