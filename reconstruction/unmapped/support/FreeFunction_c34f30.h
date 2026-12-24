// Source exposure: mixed (declarations of the included merged headers; the pinned image listing).
// Code origin: stamped as a twin of 0xc31090 (unmapped/support/FreeFunction_c31090.h); another agent fills the same table.
// SPDX-License-Identifier: CC0-1.0
// AgentCallbacksc34f30, callback00, callback08, callback10, callback18, callback20, callback28, callback30, callback38, callback40, callback48, callback50, callback58, callback60, callback68: GUESS(low)
// enabled, InitCallbacksc34f30, Callbackc34cc0, Callbackc348c0, Callbackc34b80, Callbackc34fc0, Callbackc35040: GUESS(low)
// Functionc31000, Functionc350a0, Hostc350a0, Functionc350c0, Hostc350c0: declared and labelled in the included merged headers
// AgentCallback, Callbackc30a10: declared and labelled in the included FreeFunction_c31090.h
#pragma once

#include <cstddef>

#include "../../bshavok/hkBool.h"
#include "../wrappers/FreeFunction_c31000.h"
#include "../wrappers/FreeFunction_c350a0.h"
#include "../wrappers/FreeFunction_c350c0.h"
#include "FreeFunction_c31090.h"

// The table of AgentCallbacksc31090 for another agent, whose callbacks 40 and 48 take a host of another type.
struct AgentCallbacksc34f30
{
    AgentCallback callback00;  // 00
    decltype(&Functionc31000) callback08;  // 08
    AgentCallback callback10;  // 10
    AgentCallback callback18;  // 18
    AgentCallback callback20;  // 20
    AgentCallback callback28;  // 28
    AgentCallback callback30;  // 30
    AgentCallback callback38;  // 38
    decltype(&Functionc350a0) callback40;  // 40
    decltype(&Functionc350c0) callback48;  // 48
    AgentCallback callback50;  // 50
    AgentCallback callback58;  // 58
    AgentCallback callback60;  // 60
    AgentCallback callback68;  // 68
    hkBool enabled;         // 70
};
static_assert(offsetof(AgentCallbacksc34f30, callback30) == 0x30, "callback30");
static_assert(offsetof(AgentCallbacksc34f30, callback58) == 0x58, "callback58");
static_assert(offsetof(AgentCallbacksc34f30, enabled) == 0x70, "enabled");

void Callbackc34cc0();  // callee at 0xc34cc0, address taken only
void Callbackc348c0();  // callee at 0xc348c0, address taken only
void Callbackc34b80();  // callee at 0xc34b80, address taken only
void Callbackc34fc0();  // callee at 0xc34fc0, address taken only
// The merged Objc35040.h makes this one a member function, whose address does not fit a table of plain functions.
void Callbackc35040();  // callee at 0xc35040, address taken only

void InitCallbacksc34f30(AgentCallbacksc34f30& a_callbacks);  // compared: 0xc34f30
