// Source exposure: mixed (the pinned image listing; the merged units named below; CrashLogger PDB function boundaries through unmapped/wrappers/NullCheckedLogForwarders.h, labelled there).
// Code origin: written from the pinned image listing; the end with the log lines is adapted from unmapped/support/FreeFunction_133f2a0.cpp of this project (CC0-1.0).
// SPDX-License-Identifier: CC0-1.0
// Function133fbb0, a_status, a_serviceCode, a_bodyLength: GUESS(low) STANDIN; declared as in ReplyRequest.h, for the callers there
// Function1341550, Function1341ed0, kLogFmt_1af0c78, kSentinelError133fbb0, kLogLevel133fbb0, error: GUESS(low) STANDIN; the merged headers declare the two callees with other parameters
// gLogChannel_20d5040, LogConsole_12d7c70, LogSink_12d7cb0, a_level, a_format: GUESS(low) STANDIN; declared as in FreeFunction_133f2a0.h
// LogFilter_128c360, LogConsoleEn_128c380, LogVerbosity_128c340, LogSinkEn_128c1a0: from unmapped/wrappers/NullCheckedLogForwarders.h, labelled there
// Adapted bodies: the log lines and the return after them, from Function133f2a0 (unmapped/support/FreeFunction_133f2a0.cpp, this project, CC0-1.0).
#pragma once

#include <cstddef>
#include <cstdint>

#include "../wrappers/NullCheckedLogForwarders.h"

extern "C" unsigned int gLogChannel_20d5040;                                         // data at 0x20d5040
extern "C" void         LogConsole_12d7c70(int a_level, const char* a_format, ...);  // callee at 0x12d7c70
extern "C" void         LogSink_12d7cb0(int a_level, const char* a_format, ...);     // callee at 0x12d7cb0

// The line for a code that nothing here translates.
extern const char kLogFmt_1af0c78[];  // data at 0x1af0c78

// What a lookup gives for a code that it does not know.
constexpr std::uint64_t kSentinelError133fbb0 = 0xBADF00D0BADF00D0ULL;
constexpr int           kLogLevel133fbb0 = 1;

// Second lookup, for the codes that Function133fbb0 does not know itself.
std::uint64_t Function1341550(std::int32_t a_status, std::int32_t a_serviceCode);  // callee at 0x1341550

// Last lookup. It also gets the length of the reply's body.
std::uint64_t Function1341ed0(std::int32_t a_status, std::int32_t a_serviceCode, std::size_t a_bodyLength);  // callee at 0x1341ed0

// Turns the status and the service code of a reply into one result. A code that neither lookup knows is logged, unless
// the status is a server error.
std::uint64_t Function133fbb0(std::int32_t a_status, std::int32_t a_serviceCode, std::size_t a_bodyLength);  // compared: 0x133fbb0
