// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: stamped as a twin of 0x33e100 (unmapped/support/FreeFunction_33e100.cpp, pull request 3682); it reports another total.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x33e1a0 Function33e1a0
// Adapted bodies: Function33e100, from unmapped/support/FreeFunction_33e100.cpp, pull request 3682
// CI hash: 0x33e1a0 ?Function33e1a0@@YA_NPEAVTESObjectREFR@@PEAX1AEAN@Z
#include "FreeFunction_33e1a0.h"

// Condition callback: the player's third crime counter for one faction, given as the parameter or else taken
// from the subject actor.
bool Function33e1a0(TESObjectREFR* a_thisObj, void* a_param1, void*, double& a_result)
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
        a_result = g_player3230778->GetCrimeGoldThirdValue759540(faction);
    }
    if (Script_tls_0x600) {
        g_31dfb70->Function90f1b0(k_1839750, a_result);
    }
    return true;
}
