// Source exposure: mixed (CrashLogger PDB names and layout; the pinned image listing; two helper bodies, RemoveHead and the list destructor, read from the fnv_decomp sibling).
// Code origin: original reconstruction from the pinned image listing; the list helpers follow the sibling body cited in the header
// Adapted bodies: BSSimpleList::RemoveHead and BSSimpleList::~BSSimpleList follow the shape of momusdigital/fnv_decomp@2b07cb3e src/bscore/bssimplelist.inl:97 and :75 (CC0-1.0); IsEmpty has a body in that file (:54), but this unit only declares IsEmpty and calls it out of line, so nothing was adapted from that body; see the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x3daf90 TESQuest::Function3daf90
#include "TESQuest_3daf90.h"

// Deletes every stage.
void TESQuest::Function3daf90()
{
    DeleteAllItems3daf90(&stages);
}
