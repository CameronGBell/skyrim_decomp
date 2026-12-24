// Source exposure: mixed (the pinned image listing; CrashLogger PDB function boundaries through NullCheckedLogForwarders.h).
// Code origin: original reconstruction from the pinned image listing; the declaration is that of the merged InlineText1379400.h.
// SPDX-License-Identifier: CC0-1.0
// Check128bf80, a_owner, a_ok, a_message: GUESS(low); from the merged header unmapped/buffers/InlineText1379400.h
// gLogLevels_20d4ff0, kWarningLevel: GUESS(low)
// LogFilter_1258690, LogSinkEn_12584b0, a_level: GUESS(low) STANDIN
// gLogChannel_20d5024, Text_1acd380, gUnk3351380, Obj12586a0, Obj12586e0: declared and labelled in the included headers
#pragma once

#include "../buffers/InlineText1379400.h"
#include "../wrappers/NullCheckedLogForwarders.h"
#include "FreeFunction_128c380.h"
#include "Obj12586a0.h"
#include "Obj12586e0.h"

// The level that the messages of these checks are logged at. guess: that it is the level of warnings.
constexpr int kWarningLevel = 3;

// The lowest level each log channel lets through.
extern "C" int gLogLevels_20d4ff0[];

// Two callees that merged headers type differently. Global20d5024.h has 0x1258690 without a result, but it passes on the one of
// 0x128c360. Obj12584b0.h has 0x12584b0 without its level and result, but it passes both on to and from 0x128c1a0.
// The checks give the level and test the results, so those declarations cannot serve here.
extern "C" bool LogFilter_1258690(int a_level);  // callee at 0x1258690, declared only
extern "C" bool LogSinkEn_12584b0(int a_level);  // callee at 0x12584b0, declared only

// Logs a_message as a warning when a_ok is false. The owner is not looked at. The declaration is that of the merged header.
void Check128bf80(void* a_owner, bool a_ok, const char* a_message);  // 0x128bf80
