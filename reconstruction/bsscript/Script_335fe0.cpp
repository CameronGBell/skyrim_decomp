// Source exposure: mixed (pinned image, 2013 map, CommonLibSSE-NG@b93280e, CrashLogger PDB 59818@2026.10.24, existing tree declarations, momusdigital/fnv_decomp@2b07cb3e and momusdigital/f3_decomp@f5bac1b5; the Fallout 4 and Fallout 3 and New Vegas siblings; a sibling symbol map).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction using the condition callback signature.
// Draft: published near miss drafts/sse-steam-1-7-104/335fe0.cpp of this project, finished here
// 0x335fe0 Script::CanHaveFlamesConditionFunction
// Script::CanHaveFlamesConditionFunction: SYMBOLS(tesv-2013-map)
// Name override: CrashLogger names this GameFunc::native::CanHaveFlames. The 2013 map names the Script static CanHaveFlamesConditionFunction.
// Adapted bodies: none in this file. The header discloses its adapted bodies.
// a_thisObj, a_result: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// extra, flags: GUESS(low)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
#include "Script_335fe0.h"

// Reads the add-on flag from the reference model's BSX extra data.
bool Script::CanHaveFlamesConditionFunction(TESObjectREFR* a_thisObj, void*, void*, double& a_result)
{
    a_result = 0.0;
    if (a_thisObj)
    {
        if (auto* extra = a_thisObj->Get3D2()->GetExtraData(g_bsxFlagsName3327878))
        {
            const auto* flags = static_cast<BSXFlags*>(DynamicCast(&NiRTTI_BSXFlags3327868, extra));
            // NOTE: original reads the flags without a null check; the extra data under this name is expected to be BSX flags.
            a_result = flags->GetAddon() ? 1.0 : 0.0;
        }
    }
    if (Script_tls_0x600)
    {
        g_31dfb70->Function90f1b0(g_fmt18379f0, a_result);
    }
    return true;
}
