// Source exposure: mixed (declarations of the included merged headers; the pinned image listing).
// Code origin: stamped as a twin of 0xc31090 (unmapped/support/FreeFunction_c31090.cpp); another agent fills the same table.
// SPDX-License-Identifier: CC0-1.0
// 0xc34f30 InitCallbacksc34f30
// CI hash: 0xc34f30 ?InitCallbacksc34f30@@YAXAEAUAgentCallbacksc34f30@@@Z
// Adapted bodies: InitCallbacksc31090, from unmapped/support/FreeFunction_c31090.cpp
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
#include "FreeFunction_c34f30.h"

// Fills the table with the callbacks of one agent, clears the entries it does not have and enables it.
void InitCallbacksc34f30(AgentCallbacksc34f30& a_callbacks)
{
    a_callbacks.callback00 = Callbackc30a10;
    a_callbacks.callback50 = nullptr;
    a_callbacks.callback58 = Callbackc34cc0;
    a_callbacks.callback60 = Callbackc348c0;
    a_callbacks.callback68 = Callbackc34b80;
    a_callbacks.callback30 = Callbackc34fc0;
    a_callbacks.callback38 = Callbackc35040;
    a_callbacks.callback40 = Functionc350a0;
    a_callbacks.callback48 = Functionc350c0;
    a_callbacks.callback08 = Functionc31000;
    a_callbacks.callback10 = nullptr;
    a_callbacks.callback18 = nullptr;
    a_callbacks.callback20 = nullptr;
    a_callbacks.callback28 = nullptr;
    a_callbacks.enabled = true;
}
