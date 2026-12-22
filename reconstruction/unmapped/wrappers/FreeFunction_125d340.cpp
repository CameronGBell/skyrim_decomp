// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x125d340 Function125d340
// CI hash: 0x125d340 ?Function125d340@@YA_NPEBUHost125d340@@@Z
// Adapted bodies: none
// Function125d340, Host125d340, g_empty125d340, str88, flag258, unk00, unk90, Callee0: GUESS(low) STANDIN
#include "FreeFunction_125d340.h"

// Returns true when flag258 equals 1, otherwise passes str88 (or a global fallback when null) to the callee.
bool Function125d340(const Host125d340* a_host)
{
    if (a_host->flag258 == 1u)
    {
        return true;
    }
    return Callee0(a_host->str88 ? a_host->str88 : g_empty125d340);
}
