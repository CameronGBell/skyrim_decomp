// Source exposure: mixed (CrashLogger PDB names; the pinned image listing; declarations of skyrim/interface/ConsoleLog_90f1b0.h and unmapped/support/FreeFunction_382a00.h, labelled there).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: CC0-1.0
// 0x37bff0 ConsoleFunc::handler::FunctionToggleVolumetricLighting
// CI hash: 0x37bff0 ?FunctionToggleVolumetricLighting@handler@ConsoleFunc@@QEAA_NXZ
// Labels: ConsoleFunc.h.
// Adapted bodies: none
#include "ConsoleFunc.h"

// Goes on to the next of three steps, after the last one to the first, and prints the text that belongs to the new step.
// Always returns true.
bool ConsoleFunc::handler::FunctionToggleVolumetricLighting()
{
    g_toggleState = (g_toggleState + 1) % kStepCount;
    g_consoleLog31dfb70->Function90f1b0(kText_18428b0, g_toggleState == 1 ? kText_1842848 :
                                                       g_toggleState == 0 ? kText_1842860 : kText_1842888);
    return true;
}
