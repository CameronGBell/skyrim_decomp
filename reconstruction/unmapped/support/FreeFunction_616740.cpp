// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original test from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x616740 Function616740
// CI hash: 0x616740 ?Function616740@@YA_NPEAXPEAVTESForm@@@Z
// Adapted bodies: none
#include "FreeFunction_616740.h"

// Says whether a form that is not temporary passes the checks on its world reference.
bool Function616740(void* a_unused, TESForm* a_form)
{
    if (IsTemporaryForm(a_form)) {
        return false;
    }
    const TESObjectREFR* ref = a_form->AsReference2();
    if (ref) {
        if (ref->Unk_8F() && !ref->Unk_B4()) {
            return false;
        }
        if (ref->Unk_8E() || (ref->inGameFormFlags & kWantsDelete)) {
            return false;
        }
    }
    return true;
}
