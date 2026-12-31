// Source exposure: mixed (pinned image, 2013 map, CommonLibSSE-NG@b93280e and existing tree declarations; a sibling symbol map; CrashLogger PDB names).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction using the condition callback signature.
// Draft: published near miss drafts/sse-steam-1-7-104/3373a0.cpp of this project, finished here
// 0x3373a0 Script::GetCannibalConditionFunction
// Script::GetCannibalConditionFunction: SYMBOLS(tesv-2013-map)
// Name override: CrashLogger names this GameFunc::native::GetCannibal. The 2013 map names the Script static GetCannibalConditionFunction.
// Adapted bodies: none in this file. The included headers disclose their adapted bodies.
// a_thisObj, a_result: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
#include "Script_3373a0.h"

// Reports whether the player is a cannibal, when asked about the player.
bool Script::GetCannibalConditionFunction(TESObjectREFR* a_thisObj, void*, void*, double& a_result)
{
    a_result = 0.0;
    if (a_thisObj == g_player3230778)
    {
        a_result = g_player3230778->GetCannibal();
    }
    if (Script_tls_0x600)
    {
        g_31dfb70->Function90f1b0(g_fmt1837cd0, a_result);
    }
    return true;
}
