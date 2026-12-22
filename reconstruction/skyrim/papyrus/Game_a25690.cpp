// Source exposure: mixed (community declarations; CrashLogger PDB names; sibling-build symbol names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xa25690 papyrus::Game::TeachWord
// Adapted bodies: none
#include "Game_a25690.h"

// Marks the word known and walks the shouts: each one with a spell for the word and a shout level has its name
// and the word passed on and is offered to the player, until the player takes one. When the word was not known
// before, passes whether a shout was taken on. Reports an error on the script stack when the word is missing.
void papyrus::Game::TeachWord(VM* a_vm, std::uint32_t a_stackId, StaticFunctionTag*, TESWordOfPower* a_word)
{
    if (a_word) {
        const bool wasUnknown = !a_word->GetKnown();
        a_word->SetFlagBit6(true);
        TESDataHandler* const dataHandler = g_dataHandler219ded8;
        bool                  learned = false;
        for (BSTArrayIterator<TESForm*> it = dataHandler->formArrays[kShoutFormType].Begin();
             it != dataHandler->formArrays[kShoutFormType].End();) {
            TESShout* const shout = static_cast<TESShout*>(*it);
            bool            added = false;
            if (shout->GetSpellForWord(a_word) && shout->GetShoutLevel() != -1) {
                Function936900(shout->GetFullName(), a_word);
                added = g_player3230778->AddShout(shout);
            }
            if (added) {
                learned = true;
                it = dataHandler->formArrays[kShoutFormType].End();
            } else {
                ++it;
            }
        }
        if (wasUnknown) {
            Owner73e600::Function73e600(learned);
        }
    } else {
        a_vm->TraceStack(kText19f868, a_stackId, Severity::kError);
    }
}
