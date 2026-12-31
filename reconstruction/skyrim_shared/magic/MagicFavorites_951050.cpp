// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names; CommonLibSSE-NG declarations; through BSTArray_3aa130.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x951050 MagicFavorites::SetFavorite
// CI hash: 0x951050 ?SetFavorite@MagicFavorites@@QEAAXPEAVTESForm@@@Z
// Adapted bodies: none
#include "MagicFavorites_951050.h"

// Adds a spell or a shout to the sorted list of favourites unless it is there already.
void MagicFavorites::SetFavorite(TESForm* a_form)
{
    if (!spells.Contains(a_form) && (a_form->formType == TESForm::kSpell || a_form->formType == TESForm::kShout)) {
        spells.InsertSorted(a_form);
    }
}
