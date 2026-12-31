// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; community headers; through bscore/BSTScatterTable.h and bscore/BSTHashMap_1200650.h, sibling names, sibling symbol names and a sibling iterator).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x279780 TESObjectACTI::Function279780
// Adapted bodies: none; the erase it calls is the one in bscore/BSTHashMap_1200650.h, credited there
#include "TESObjectACTI_279780.h"

// Drops the activator's entry from the form-id-keyed string map.
void TESObjectACTI::Function279780()
{
    g_activatorTextMap207aec0.erase(GetFormID());
}
