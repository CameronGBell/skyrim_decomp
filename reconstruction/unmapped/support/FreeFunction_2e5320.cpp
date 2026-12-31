// Source exposure: mixed (the pinned image listing; community declarations; an FO3 sibling file named as a resemblance only, not opened).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// Adapted bodies: none known. The origin check reports TestBit as similar to momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_004e0000_o2.cpp:49422 (CC0-1.0); that file was not opened while drafting and nothing was adapted from it.
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_004e0000_o2.cpp:49422 resembles TestBit (not opened while drafting; nothing was adapted from it; CC0-1.0)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh-root-includes.json
// 0x2e5320 Function2e5320
// CI hash: 0x2e5320 ?Function2e5320@@YA_NPEAVTESObjectREFR@@I@Z
#include "FreeFunction_2e5320.h"

// Whether a live reference has a base form of the given type that may be used; one type needs its own consent or a named reference.
bool Function2e5320(TESObjectREFR* a_ref, std::uint32_t a_formType)
{
    bool usable = false;
    if (a_ref && !TestBit(a_ref->formFlags, kFormFlagBit5) && !TestBit(a_ref->formFlags, kFormFlagBit14)) {
        TESForm* const base = GetUsableBase(a_ref, a_formType);
        if (base) {
            switch (base->formType) {
            case kFormType26:
            case kFormType27:
                break;
            case kFormType22:
                if (!base->Slot42() && Function2f9fe0(a_ref) == 0) {
                    break;
                }
                // The consent or the name makes it usable like any other base form.
            default:
                usable = true;
                break;
            }
        }
    }
    return usable;
}
