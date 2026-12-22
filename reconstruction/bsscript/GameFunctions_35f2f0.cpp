// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x35f2f0 GameFunctions::GetIgnoreFriendlyHits
// Adapted bodies: none
// Recipe: reconstruction/recipes/o2-fpfast.json
// Recipe reason: the zero test of the result matches only under the fast floating-point recipe.
#include "GameFunctions_35f2f0.h"

// Answers through the GetIgnoreFriendlyHits condition for the calling reference. When the console mode is on, prints
// one of two answers depending on whether the result is nonzero. Returns the condition's return value.
bool GameFunctions::GetIgnoreFriendlyHits(const SCRIPT_PARAMETER*, ScriptData*, TESObjectREFR* a_thisObj, TESObjectREFR*,
                                          Script*, ScriptLocals*, double& a_result, std::uint32_t&)
{
    const bool ignores = ConditionFunctions::GetIgnoreFriendlyHits(a_thisObj, nullptr, nullptr, a_result);
    if (Script_tls_0x600) {
        g_31dfb70->Function90f1b0(g_format17f74c0, 0.0 != a_result ? g_string183e838 : g_string183e858);
    }
    return ignores;
}
