// Source exposure: mixed (the pinned image listing and a decompiler view of it; the merged units named below; CrashLogger PDB function boundaries through unmapped/wrappers/NullCheckedLogForwarders.h, labelled there).
// Code origin: written from the pinned image listing; the end, from the second lookup on, is adapted from this project's reconstruction of 0x133fbb0 (reconstruction/unmapped/support/FreeFunction_133fbb0.cpp, CC0-1.0).
// SPDX-License-Identifier: CC0-1.0
// Function133f400, a_status, a_serviceCode, a_bodyLength, kLogFmt_1af0da0: GUESS(low) STANDIN
// Function1341550, Function1341ed0, kSentinelError133fbb0, kLogLevel133fbb0, gLogChannel_20d5040, LogConsole_12d7c70, LogSink_12d7cb0, LogFilter_128c360, LogConsoleEn_128c380, LogVerbosity_128c340, LogSinkEn_128c1a0: from FreeFunction_133fbb0.h, labelled there
// Adapted bodies: the second lookup, the log lines and the return after them, from Function133fbb0 (reconstruction/unmapped/support/FreeFunction_133fbb0.cpp, this project, CC0-1.0), which has the log lines from Function133f2a0 (reconstruction/unmapped/support/FreeFunction_133f2a0.cpp, this project, CC0-1.0).
#pragma once

#include <cstddef>
#include <cstdint>

#include "FreeFunction_133fbb0.h"

// The line for a code that nothing here translates.
extern const char kLogFmt_1af0da0[];  // data at 0x1af0da0

// Turns the status and the service code of a reply into one result. A code that neither lookup knows
// is logged, unless the status is a server error.
std::uint64_t Function133f400(std::int32_t a_status, std::int32_t a_serviceCode, std::size_t a_bodyLength);  // compared: 0x133f400
