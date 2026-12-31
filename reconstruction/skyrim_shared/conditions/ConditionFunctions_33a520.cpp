// Source exposure: mixed (community declarations; CrashLogger PDB names; sibling sources through bscore/BSTArray_301750.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x33a520 ConditionFunctions::GetInCurrentLocFormList
// CI hash: 0x33a520 ?GetInCurrentLocFormList@ConditionFunctions@@SA_NPEAVTESObjectREFR@@PEAX1AEAN@Z
// Adapted bodies: none in this file; the included headers name theirs
// list, inLocation, form, it, found: GUESS(low)
#include "ConditionFunctions_33a520.h"

// Sets the result to 1 when a form list and a calling reference are given and the reference is at one of the locations
// of the list, otherwise 0. When the console mode is on, the result is printed. Always returns true.
bool ConditionFunctions::GetInCurrentLocFormList(TESObjectREFR* a_thisObj, void* a_param1, void*, double& a_result)
{
    a_result = 0.0;
    BGSListForm* const list = static_cast<BGSListForm*>(a_param1);
    if (list && a_thisObj) {
        double inLocation = 0.0;
        for (auto it = list->forms.begin(); it != list->forms.end();) {
            const TESForm* const form = *it;
            const bool found = form->formType == FormType::Location && static_cast<const BGSLocation*>(form)->IsRefAtLocation(a_thisObj, false);
            if (found) {
                inLocation = 1.0;
                it = list->forms.end();
            } else {
                ++it;
            }
        }
        a_result = inLocation;
    }
    if (Script_tls_0x600) {
        ConsoleLog::GetSingleton()->Function90f1b0(g_format1838548, a_result);
    }
    return true;
}
