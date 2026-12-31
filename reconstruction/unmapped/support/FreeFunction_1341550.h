// Source exposure: mixed (the pinned image listing; the sources the included headers name).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Function1341550, a_status, a_serviceCode: GUESS(low); as in FreeFunction_133fbb0.h
// kResult2000000000000, kResult2000000000001, kResult2000000000003, kResult2000000000004, kResult2000000000005, kResult200000000000C, kResult200000000000D, kResult200000000001A, kResult4000000000000, kResult4000000000002, kResult4000000000008, kResult4000000000009, kResult4000000000012, kResult1000000000000, kResultNotKnown, kText1af0710, kText1af0750, kText1af0788, kText1af07b0: GUESS(low); the results are named after their numbers
#pragma once

#include <cstdint>

#include "FreeFunction_133f8b0.h"

constexpr std::uint64_t kResult1000000000000 = 0x1000000000000;
constexpr std::uint64_t kResult2000000000000 = 0x2000000000000;
constexpr std::uint64_t kResult2000000000001 = 0x2000000000001;
constexpr std::uint64_t kResult2000000000003 = 0x2000000000003;
constexpr std::uint64_t kResult2000000000004 = 0x2000000000004;
constexpr std::uint64_t kResult2000000000005 = 0x2000000000005;
constexpr std::uint64_t kResult200000000000C = 0x200000000000C;
constexpr std::uint64_t kResult200000000000D = 0x200000000000D;
constexpr std::uint64_t kResult200000000001A = 0x200000000001A;
constexpr std::uint64_t kResult4000000000000 = 0x4000000000000;
constexpr std::uint64_t kResult4000000000002 = 0x4000000000002;
constexpr std::uint64_t kResult4000000000008 = 0x4000000000008;
constexpr std::uint64_t kResult4000000000009 = 0x4000000000009;
constexpr std::uint64_t kResult4000000000012 = 0x4000000000012;
constexpr std::uint64_t kResultNotKnown = 0xBADF00D0BADF00D0;  // the callers go on to their own table

extern const char kText1af0710[];  // data at 0x1af0710
extern const char kText1af0750[];  // data at 0x1af0750
extern const char kText1af0788[];  // data at 0x1af0788
extern const char kText1af07b0[];  // data at 0x1af07b0

// Writes one line to the console and to the log sink, unless the channel filters it out. As WRITE_LOG_133f8b0, but with the two levels
// compared the other way round, which matters when the level is not a constant.
// guess: a logging macro; the image repeats the sequence at each use.
#define WRITE_LOG_1341550(a_level, a_format, a_first, a_second)                                      \
    do {                                                                                             \
        if (!LogFilter_128c360(g_logChannel20d5040, a_level)) {                                      \
            if (LogConsoleEn_128c380() && a_level >= LogVerbosity_128c340(g_logChannel20d5040)) {    \
                LogConsole_12d7c70(a_level, a_format, a_first, a_second);                            \
            }                                                                                        \
            if (LogSinkEn_128c1a0(a_level, g_logChannel20d5040)) {                                   \
                LogSink_12d7cb0(a_level, a_format, a_first, a_second);                               \
            }                                                                                        \
        }                                                                                            \
    } while (0)

// Maps the status of a reply and the service's own code to a result.
std::uint64_t Function1341550(std::int32_t a_status, std::int32_t a_serviceCode);  // compared: 0x1341550
