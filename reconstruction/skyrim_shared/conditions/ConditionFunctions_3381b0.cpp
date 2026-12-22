// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x3381b0 ConditionFunctions::GetPairedAnimation
// Adapted bodies: none
#include "ConditionFunctions_3381b0.h"

// Sets the result to 1 or 0 from the dispatcher's query on a handle made for the calling reference. When the console
// mode is on, the result is printed. Always returns true.
bool ConditionFunctions::GetPairedAnimation(TESObjectREFR* a_thisObj, void*, void*, double& a_result)
{
    RefrDispatcher* const dispatcher = g_refrDispatcher31df410;
    BSPointerHandle handle;
    a_result = dispatcher->Function5503f0(BSPointerHandleManagerInterface::Function2f60c0(a_thisObj, &handle));
    if (Script_tls_0x600) {
        ConsoleLog::GetSingleton()->Function90f1b0(g_format1837f58, a_result);
    }
    return true;
}
