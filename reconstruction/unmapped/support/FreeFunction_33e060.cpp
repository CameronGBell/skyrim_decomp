// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: reconstruction from the pinned image listing; a twin of 0x33e100 (unmapped/support/FreeFunction_33e100.cpp, pull request 3682)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x33e060 Function33e060
// Adapted bodies: the compared body, the same as that of its twin 0x33e100 (unmapped/support/FreeFunction_33e100.cpp, pull request 3682)
// CI hash: 0x33e060 ?Function33e060@@YA_NPEAVTESObjectREFR@@PEAX1AEAN@Z
#include "FreeFunction_33e060.h"

// Condition callback: a player total for one faction, given as the parameter or else taken
// from the subject actor (guess).
bool Function33e060(TESObjectREFR* a_thisObj, void* a_param1, void*, double& a_result)
{
    a_result = 0.0;
    TESFaction* faction = nullptr;
    if (a_param1) {
        faction = static_cast<TESFaction*>(a_param1);
    }
    if (!faction) {
        Actor* actor = a_thisObj ? (a_thisObj->formType == 0x3E ? static_cast<Actor*>(a_thisObj) : nullptr) : nullptr;
        if (actor) {
            faction = static_cast<TESFaction*>(actor->Function67ea40());
        }
    }
    if (faction) {
        a_result = Function_7593c0(g_player3230778, faction);
    }
    if (Script_tls_0x600) {
        g_31dfb70->Function90f1b0(k_18396e8, a_result);
    }
    return true;
}
