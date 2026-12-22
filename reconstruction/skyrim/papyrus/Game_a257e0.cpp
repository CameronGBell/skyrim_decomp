// Source exposure: mixed (community declarations; CrashLogger PDB names; sibling-build symbol names; sibling source f3_decomp; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xa257e0 papyrus::Game::UnlockWord
// Adapted bodies: none known. The origin check reports TestBit (header) as similar to momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_004e0000_o2.cpp:49422 (CC0-1.0), not opened while drafting; nothing was adapted from those.
#include "Game_a257e0.h"

// Has the player unlock the word, marks it known and looks for the first shout whose first complete variation
// uses the word, or else whose variation picked by Function387e20 does. When the word was not unlocked before,
// passes whether the first kind was found on and, if the second kind was found, makes one more call. Reports an
// error on the script stack when the word is missing.
void papyrus::Game::UnlockWord(VM* a_vm, std::uint32_t a_stackId, StaticFunctionTag*, TESWordOfPower* a_word)
{
    if (a_word) {
        const bool wasLocked = !TestBit(a_word->formFlags, kUnlockedBit);
        g_player3230778->UnlockWord(a_word);
        a_word->SetFlagBit6(true);
        TESDataHandler* const dataHandler = g_dataHandler219ded8;
        bool                  firstWord = false;
        bool                  secondWord = false;
        for (BSTArrayIterator<TESForm*> it = dataHandler->formArrays[kShoutFormType].Begin();
             it != dataHandler->formArrays[kShoutFormType].End();) {
            TESShout* const shout = static_cast<TESShout*>(*it);
            bool            found = false;
            if (shout->variations[shout->GetFirstCompleteIndex()].word == a_word) {
                firstWord = true;
                found = true;
            } else if (shout->variations[static_cast<std::int32_t>(shout->Function387e20())].word == a_word) {
                // The index is used as a signed number.
                secondWord = true;
                found = true;
            }
            if (found) {
                it = dataHandler->formArrays[kShoutFormType].End();
            } else {
                ++it;
            }
        }
        if (wasLocked) {
            Owner73e690::Function73e690(firstWord);
            if (secondWord) {
                Owner73e720::Function73e720();
            }
        }
    } else {
        a_vm->TraceStack(kText19f898, a_stackId, Severity::kError);
    }
}
