// Source exposure: mixed (declarations of the included merged headers; the pinned image listing).
// Code origin: stamped as a twin of 0xc31090 (unmapped/support/FreeFunction_c31090.h); another agent fills the same table.
// SPDX-License-Identifier: CC0-1.0
// AgentCallbacksc33720, callback00, callback08, callback10, callback18, callback20, callback28, callback30, callback38, callback40, callback48, callback50, callback58, callback60, callback68: GUESS(low)
// enabled, InitCallbacksc33720, Callbackc33280, Callbackc32bf0, Callbackc33050, Callbackc337b0, Callbackc33830: GUESS(low)
// AgentCallback, Callbackc30a10: declared and labelled in the included FreeFunction_c31090.h
// Functionc31000, Functionc33890, Functionc338b0: declared and labelled in the included merged headers
#pragma once

#include <cstddef>

#include "../../bshavok/hkBool.h"
#include "../wrappers/FreeFunction_c31000.h"
#include "../wrappers/FreeFunction_c33890.h"
#include "../wrappers/FreeFunction_c338b0.h"
#include "FreeFunction_c31090.h"

// The table of AgentCallbacksc31090 for another agent, whose callbacks 40 and 48 take a host of another type.
struct AgentCallbacksc33720
{
    AgentCallback callback00;  // 00
    decltype(&Functionc31000) callback08;  // 08
    AgentCallback callback10;  // 10
    AgentCallback callback18;  // 18
    AgentCallback callback20;  // 20
    AgentCallback callback28;  // 28
    AgentCallback callback30;  // 30
    AgentCallback callback38;  // 38
    decltype(&Functionc33890) callback40;  // 40
    decltype(&Functionc338b0) callback48;  // 48
    AgentCallback callback50;  // 50
    AgentCallback callback58;  // 58
    AgentCallback callback60;  // 60
    AgentCallback callback68;  // 68
    hkBool enabled;         // 70
};
static_assert(offsetof(AgentCallbacksc33720, callback30) == 0x30, "callback30");
static_assert(offsetof(AgentCallbacksc33720, callback58) == 0x58, "callback58");
static_assert(offsetof(AgentCallbacksc33720, enabled) == 0x70, "enabled");

void Callbackc33280();  // callee at 0xc33280, address taken only
void Callbackc32bf0();  // callee at 0xc32bf0, address taken only
void Callbackc33050();  // callee at 0xc33050, address taken only
void Callbackc337b0();  // callee at 0xc337b0, address taken only
// The merged Objc33830.h makes this one a member function, whose address does not fit a table of plain functions.
void Callbackc33830();  // callee at 0xc33830, address taken only

void InitCallbacksc33720(AgentCallbacksc33720& a_callbacks);  // compared: 0xc33720
