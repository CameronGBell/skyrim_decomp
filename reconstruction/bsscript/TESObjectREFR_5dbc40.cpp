// Source exposure: mixed (Fallout 3 sibling, not opened while drafting; community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x5dbc40 TESObjectREFR::Function5dbc40
// Adapted bodies: gamebryo/nimain/NiPoint3_331c458.h supplies the memberwise NiPoint3 assignment. It cites similar sibling bodies.
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_008e0000_o2.cpp:22380 (the former NiPoint3::operator= resembles it, found by the origin check after drafting; the body was not opened while drafting; nothing was adapted from it; CC0-1.0)
#include "TESObjectREFR_5dbc40.h"

void TESObjectREFR::Function5dbc40(TESObjectREFR* refr, NiPoint3* out)
{
    if (refr) {
        *out = refr->data.location;
        Actor* actor = refr->formType == kActorFormType ? static_cast<Actor*>(refr) : nullptr;
        if (!actor) {
            NiAVObject* node = refr->Get3D2();
            if (node) {
                *out = node->worldBound.center;
            }
        } else if (!actor->Slot99(0)) {
            out->z += actor->Function685a30() * 0.5f;
        }
    }
}
