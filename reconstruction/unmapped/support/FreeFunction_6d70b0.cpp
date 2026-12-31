// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: written from the pinned image listing; the action data classes are included from bsscript/ConsoleFunctions_376450.h
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x6d70b0 Function6d70b0
// CI hash: 0x6d70b0 ?Function6d70b0@@YAXPEAVTESObjectREFR@@@Z
// Adapted bodies: none
#include "FreeFunction_6d70b0.h"

// Makes the actor run one of the default actions, if the game data defines it.
void Function6d70b0(TESObjectREFR* a_actor)
{
    BGSAction* action = GetDefaultAction154440(kDefaultAction3F);
    if (action) {
        TESActionData data(2, a_actor, action, nullptr);
        data.TESActionData::Process();
    }
}
