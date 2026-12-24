// Source exposure: mixed (declarations of the included merged headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// AgentCallbacksc31090, AgentCallback, callback00, callback08, callback10, callback18, callback20, callback28, callback30, callback38, callback40, callback48, callback50, callback58, callback60, callback68: GUESS(low)
// enabled, InitCallbacksc31090, Callbackc30a10, Callbackc30e60, Callbackc30a50, Callbackc30ce0, Callbackc31120, Callbackc311a0: GUESS(low)
// Functionc31000, Hostc31000, Functionc31200, Hostc31200, Functionc31220, Hostc31220: declared and labelled in the included merged headers
#pragma once

#include <cstddef>

#include "../../bshavok/hkBool.h"
#include "../wrappers/FreeFunction_c31000.h"
#include "../wrappers/FreeFunction_c31200.h"
#include "../wrappers/FreeFunction_c31220.h"

// A callback whose own parameters are not established here; only its address is stored.
using AgentCallback = void (*)();

struct AgentCallbacksc31090
{
    AgentCallback callback00;  // 00
    decltype(&Functionc31000) callback08;  // 08
    AgentCallback callback10;  // 10
    AgentCallback callback18;  // 18
    AgentCallback callback20;  // 20
    AgentCallback callback28;  // 28
    AgentCallback callback30;  // 30
    AgentCallback callback38;  // 38
    decltype(&Functionc31200) callback40;  // 40
    decltype(&Functionc31220) callback48;  // 48
    AgentCallback callback50;  // 50
    AgentCallback callback58;  // 58
    AgentCallback callback60;  // 60
    AgentCallback callback68;  // 68
    hkBool enabled;         // 70
};
static_assert(offsetof(AgentCallbacksc31090, callback30) == 0x30, "callback30");
static_assert(offsetof(AgentCallbacksc31090, callback58) == 0x58, "callback58");
static_assert(offsetof(AgentCallbacksc31090, enabled) == 0x70, "enabled");

void Callbackc30a10();  // callee at 0xc30a10, address taken only
void Callbackc30e60();  // callee at 0xc30e60, address taken only
void Callbackc30a50();  // callee at 0xc30a50, address taken only
void Callbackc30ce0();  // callee at 0xc30ce0, address taken only
void Callbackc31120();  // callee at 0xc31120, address taken only
// The merged Objc311a0.h makes this one a member function, whose address does not fit a table of plain functions.
void Callbackc311a0();  // callee at 0xc311a0, address taken only

void InitCallbacksc31090(AgentCallbacksc31090& a_callbacks);  // compared: 0xc31090
