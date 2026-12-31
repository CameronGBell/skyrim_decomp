// Source exposure: mixed (the pinned image listing; the merged units named below; CrashLogger PDB function boundaries through unmapped/wrappers/NullCheckedLogForwarders.h, labelled there).
// Code origin: written from the pinned image listing; the end with the log lines is adapted from unmapped/support/FreeFunction_133f2a0.cpp of this project (CC0-1.0).
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x133fbb0 Function133fbb0
// CI hash: 0x133fbb0 ?Function133fbb0@@YA_KHH_K@Z
// Adapted bodies: the log lines and the return after them, from Function133f2a0 (unmapped/support/FreeFunction_133f2a0.cpp, this project, CC0-1.0).
#include "FreeFunction_133fbb0.h"

// Turns the status and the service code of a reply into one result. A code that neither lookup knows is logged, unless
// the status is a server error.
std::uint64_t Function133fbb0(std::int32_t a_status, std::int32_t a_serviceCode, std::size_t a_bodyLength)
{
    std::uint64_t error = kSentinelError133fbb0;
    switch (a_serviceCode) {
    case 5:
    case 12040:
    case 100001:
        error = 0x0002000000000005ULL;
        break;
    case 5001:
        switch (a_status) {
        case 400:
            error = 0x0001000000000001ULL;
            break;
        case 403:
            error = 0x0010000000000008ULL;
            break;
        }
        break;
    case 13099:
        error = 0x0010000000000001ULL;
        break;
    case 100003:
    case 100012:
    case 100112:
    case 100212:
    case 100312:
        error = 0x0010000000000002ULL;
        break;
    case 100019:
        error = 0x0010000000000009ULL;
        break;
    // guess: the same failure as in the first group, reported by several areas of the service.
    case 100103:
    case 100201:
    case 100301:
    case 100501:
        error = 0x0002000000000005ULL;
        break;
    case 100106:
        error = 0x0010000000000003ULL;
        break;
    case 100203:
        error = 0x0010000000000005ULL;
        break;
    case 100204:
        error = 0x0010000000000006ULL;
        break;
    case 100309:
        error = 0x0010000000000004ULL;
        break;
    case 100901:
        error = 0x0002000000000018ULL;
        break;
    }

    if (error == kSentinelError133fbb0) {
        error = Function1341550(a_status, a_serviceCode);
    }
    if (error != kSentinelError133fbb0) {
        return error;
    }

    if (a_status < 500) {
        if (!LogFilter_128c360(gLogChannel_20d5040, kLogLevel133fbb0)) {
            if (LogConsoleEn_128c380() && LogVerbosity_128c340(gLogChannel_20d5040) <= kLogLevel133fbb0) {
                LogConsole_12d7c70(kLogLevel133fbb0, kLogFmt_1af0c78, a_status, a_serviceCode);
            }
            if (LogSinkEn_128c1a0(kLogLevel133fbb0, gLogChannel_20d5040)) {
                LogSink_12d7cb0(kLogLevel133fbb0, kLogFmt_1af0c78, a_status, a_serviceCode);
            }
        }
    }

    return Function1341ed0(a_status, a_serviceCode, a_bodyLength);
}
