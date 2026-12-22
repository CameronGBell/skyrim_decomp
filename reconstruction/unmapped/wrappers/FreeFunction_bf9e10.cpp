// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xbf9e10 Functionbf9e10
// CI hash: 0xbf9e10 ?Functionbf9e10@@YAXPEAUHostbf9e10@@HPEAUStatebf9e10@@@Z
// Adapted bodies: none
// Functionbf9e10, Hostbf9e10, Statebf9e10, CalleeAbf9e10, CalleeBbf9e10, unk00, counts36, arr_a0, unk_a8, limit_c8: GUESS(low) STANDIN
#include "FreeFunction_bf9e10.h"

// Decrements state->counts36[a_idx] and invokes CalleeA when in range and non-zero, else CalleeB.
void Functionbf9e10(Hostbf9e10* a_host, std::int32_t a_idx, Statebf9e10* a_state)
{
    if (a_idx < a_host->limit_c8 && a_state->counts36[a_idx] != 0)
    {
        --a_state->counts36[a_idx];
        CalleeAbf9e10(a_host->arr_a0[a_idx], 1);
    }
    else
    {
        CalleeBbf9e10(a_host, a_state);
    }
}
