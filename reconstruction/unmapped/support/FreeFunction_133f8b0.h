// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; follows the merged unmapped/support/FreeFunction_133ff40.
// SPDX-License-Identifier: CC0-1.0
// Function133f8b0, WRITE_LOG_133f8b0, kText1af0c48, kText1af0c08, kText1af0bd8, a_code, a_kind, a_data: GUESS(low)
// Callee1341550, Callee1341ed0, LogFilter_128c360, LogConsoleEn_128c380, LogVerbosity_128c340, LogConsole_12d7c70, LogSinkEn_128c1a0, LogSink_12d7cb0, g_logChannel20d5040: from FreeFunction_133ff40.h, labelled there
#pragma once

#include <cstdint>

#include "FreeFunction_133ff40.h"

extern const char kText1af0c48[];  // data at 0x1af0c48
extern const char kText1af0c08[];  // data at 0x1af0c08
extern const char kText1af0bd8[];  // data at 0x1af0bd8

// Writes one line to the console and to the log sink, unless the channel filters it out.
// guess: a logging macro; the image repeats the sequence at each use.
#define WRITE_LOG_133f8b0(a_level, a_format, a_first, a_second)                                      \
    do {                                                                                             \
        if (!LogFilter_128c360(g_logChannel20d5040, a_level)) {                                      \
            if (LogConsoleEn_128c380() && LogVerbosity_128c340(g_logChannel20d5040) <= a_level) {    \
                LogConsole_12d7c70(a_level, a_format, a_first, a_second);                            \
            }                                                                                        \
            if (LogSinkEn_128c1a0(a_level, g_logChannel20d5040)) {                                   \
                LogSink_12d7cb0(a_level, a_format, a_first, a_second);                               \
            }                                                                                        \
        }                                                                                            \
    } while (0)

// Maps a code and a second number, whose meaning is not known, to a result; unknown pairs go on to the callee at 0x1341ed0.
std::uint64_t Function133f8b0(std::int32_t a_code, std::int32_t a_kind, void* a_data);  // compared: 0x133f8b0
