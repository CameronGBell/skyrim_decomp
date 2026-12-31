// Source exposure: mixed (the pinned image listing; community headers, sibling symbol-file names and sibling game-code names through FreeFunction_598020.h).
// Code origin: original reconstruction from the pinned image listing; it follows the merged 0x598020, which does the same with other globals.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Info_5988a0, EventArgument5988a0, number, text, kPercent, kState101, kProgressEvent: GUESS(low)
// g_lastPercent3210fbc, g_text3210f50, g_unk3210f60, g_callback20b43c0, g_steps3210fc0, g_stepCount3210fc8, g_table32049c0: GUESS(low); g_lastPercent3210fbc as in the merged FreeFunction_5985d0.h
// Function5988a0, a_info, a_callback: GUESS(low)
// Text_598020, Info_598020, Handler_598020, Function598760, SendEvent_598760, Table5f3e70, Function5f3e70: from the included headers, labelled there
#pragma once

#include "FreeFunction_598020.h"
#include "FreeFunction_598760.h"
#include "FreeFunction_5f3e70.h"

// What the caller hands over. The function takes it by value and destroys it at the end.
struct Info_5988a0 : public Info_598020
{
    ~Info_5988a0();  // callee at 0x125ad10
};

// An argument of an event: a number or a text.
union EventArgument5988a0
{
    std::uint32_t number;
    const char*   text;
};

constexpr float         kPercent = 100.0f;
constexpr std::int32_t  kState101 = 0x101;     // guess: what the lookup answers while the entry is being worked on
constexpr std::uint32_t kProgressEvent = 4;

extern std::uint32_t g_lastPercent3210fbc;
extern Text_598020   g_text3210f50;
// The record that the merged Owner125ac80_91c80.cpp constructs. Its class Owner125ac80 has the same layout; this view of it has texts that can be set.
extern Info_598020   g_unk3210f60;
extern void*         g_callback20b43c0;  // the merged FreeFunction_5985d0.h has it as a 64-bit handle; the lookup here takes it as a pointer
extern std::uint32_t g_steps3210fc0;
extern std::uint64_t g_stepCount3210fc8;
extern Table5f3e70*  g_table32049c0;  // other merged headers have other types for it

// Notes what a_info says, tells its handler, and reports the progress when more than one step is done.
void Function5988a0(Info_5988a0 a_info, void* a_callback);  // compared: 0x5988a0
