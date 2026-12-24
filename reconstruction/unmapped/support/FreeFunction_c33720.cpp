// Source exposure: mixed (declarations of the included merged headers; the pinned image listing).
// Code origin: stamped as a twin of 0xc31090 (unmapped/support/FreeFunction_c31090.cpp); another agent fills the same table.
// SPDX-License-Identifier: CC0-1.0
// 0xc33720 InitCallbacksc33720
// CI hash: 0xc33720 ?InitCallbacksc33720@@YAXAEAUAgentCallbacksc33720@@@Z
// Adapted bodies: InitCallbacksc31090, from unmapped/support/FreeFunction_c31090.cpp
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
#include "FreeFunction_c33720.h"

// Fills the table with the callbacks of one agent, clears the entries it does not have and enables it.
void InitCallbacksc33720(AgentCallbacksc33720& a_callbacks)
{
    a_callbacks.callback00 = Callbackc30a10;
    a_callbacks.callback50 = nullptr;
    a_callbacks.callback58 = Callbackc33280;
    a_callbacks.callback60 = Callbackc32bf0;
    a_callbacks.callback68 = Callbackc33050;
    a_callbacks.callback30 = Callbackc337b0;
    a_callbacks.callback38 = Callbackc33830;
    a_callbacks.callback40 = Functionc33890;
    a_callbacks.callback48 = Functionc338b0;
    a_callbacks.callback08 = Functionc31000;
    a_callbacks.callback10 = nullptr;
    a_callbacks.callback18 = nullptr;
    a_callbacks.callback20 = nullptr;
    a_callbacks.callback28 = nullptr;
    a_callbacks.enabled = true;
}
