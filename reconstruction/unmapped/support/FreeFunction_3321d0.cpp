// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x3321d0 Function3321d0
// Adapted bodies: none
#include "FreeFunction_3321d0.h"

// Evaluates whether a quest target is running and optionally logs the result to the console.
bool Function3321d0(void* a_param1, Target_3321d0* a_target, void* a_param2, double& a_result)
{
    (void)a_param1;
    (void)a_param2;
    a_result = 0.0;
    double value = 0.0;
    if (a_target != nullptr && a_target->IsRunning()) {
        value = 1.0;
        a_result = 1.0;
    }
    if (g_consoleMode_3321d0) {
        g_console_3321d0->Print_90f1b0(g_fmt_3321d0, value);
    }
    return true;
}
