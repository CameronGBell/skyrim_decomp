// Source exposure: mixed (the pinned image listing; community headers; names taken from merged units of this project; through Actor_6d4650.h, CrashLogger PDB names, sibling sources and names of symbol files).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the headers
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh-root-includes.json
// 0x5d5c00 Function5d5c00
// Adapted bodies: none
#include "FreeFunction_5d5c00.h"

// True when the player may use the form now: a spell that can be cast, or fails only for lack of magicka, and
// a shout that the two tests of the player allow. Every other form and no form at all pass.
bool Function5d5c00(TESForm* a_form)
{
    bool result = true;
    if (a_form) {
        if (a_form->formType == FormType::Spell) {
            MagicSystem::CannotCastReason reason;
            result = g_player3230778->CheckCast(static_cast<SpellItem*>(a_form), false, &reason) ||
                     reason == MagicSystem::CannotCastReason::kMagicka;
        } else if (a_form->formType == FormType::Shout) {
            if (!g_player3230778->Function758480(static_cast<TESShout*>(a_form)) || Function6d9250(g_player3230778) != 0) {
                result = false;
            }
        }
    }
    return result;
}
