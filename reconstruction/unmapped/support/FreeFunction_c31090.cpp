// Source exposure: mixed (declarations of the included merged headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xc31090 InitCallbacksc31090
// CI hash: 0xc31090 ?InitCallbacksc31090@@YAXAEAUAgentCallbacksc31090@@@Z
// Adapted bodies: none
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
#include "FreeFunction_c31090.h"

// Fills the table with the callbacks of one agent, clears the entries it does not have and enables it.
void InitCallbacksc31090(AgentCallbacksc31090& a_callbacks)
{
    a_callbacks.callback00 = Callbackc30a10;
    a_callbacks.callback50 = nullptr;
    a_callbacks.callback58 = Callbackc30e60;
    a_callbacks.callback60 = Callbackc30a50;
    a_callbacks.callback68 = Callbackc30ce0;
    a_callbacks.callback30 = Callbackc31120;
    a_callbacks.callback38 = Callbackc311a0;
    a_callbacks.callback40 = Functionc31200;
    a_callbacks.callback48 = Functionc31220;
    a_callbacks.callback08 = Functionc31000;
    a_callbacks.callback10 = nullptr;
    a_callbacks.callback18 = nullptr;
    a_callbacks.callback20 = nullptr;
    a_callbacks.callback28 = nullptr;
    a_callbacks.enabled = true;
}
