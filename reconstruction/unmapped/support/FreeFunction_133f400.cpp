// Source exposure: mixed (the pinned image listing and a decompiler view of it; the merged units named below; CrashLogger PDB function boundaries through unmapped/wrappers/NullCheckedLogForwarders.h, labelled there).
// Code origin: written from the pinned image listing; the end, from the second lookup on, is adapted from this project's reconstruction of 0x133fbb0 (reconstruction/unmapped/support/FreeFunction_133fbb0.cpp, CC0-1.0).
// SPDX-License-Identifier: CC0-1.0
// 0x133f400 Function133f400
// CI hash: 0x133f400 ?Function133f400@@YA_KHH_K@Z
// Adapted bodies: the second lookup, the log lines and the return after them, from Function133fbb0 (reconstruction/unmapped/support/FreeFunction_133fbb0.cpp, this project, CC0-1.0), which has the log lines from Function133f2a0 (reconstruction/unmapped/support/FreeFunction_133f2a0.cpp, this project, CC0-1.0).
#include "FreeFunction_133f400.h"

// Turns the status and the service code of a reply into one result. A code that neither lookup knows
// is logged, unless the status is a server error.
std::uint64_t Function133f400(std::int32_t a_status, std::int32_t a_serviceCode, std::size_t a_bodyLength)
{
    if (a_status == 204) {
        return 0;
    }
    if (a_status == 200 && a_serviceCode == 60029) {
        return 0x000B000000000019ULL;
    }

    switch (a_serviceCode) {
    case 60000:
        return 0x000B000000000003ULL;
    case 60001:
        return 0x000B000000000004ULL;
    case 60002:
        return 0x000B000000000005ULL;
    case 60003:
        return 0x000B000000000006ULL;
    case 60006:
        return 0x000B000000000007ULL;
    case 60007:
        return 0x000B000000000008ULL;
    case 60010:
        return 0x000B000000000009ULL;
    case 60013:
        return 0x000B00000000000AULL;
    case 60014:
        return 0x000B00000000000BULL;
    case 60015:
        return 0x000B000000000015ULL;
    case 60016:
        return 0x000B00000000000CULL;
    case 60019:
        return 0x000B00000000000DULL;
    case 60004:
        return 0x000B000000000000ULL;
    case 60005:
        return 0x000B000000000001ULL;
    case 60008:
        return 0x000B00000000000EULL;
    case 60009:
        return 0x000B00000000000FULL;
    case 60017:
        return 0x000B000000000010ULL;
    case 60011:
        return 0x000B000000000011ULL;
    case 60012:
        return 0x000B000000000012ULL;
    case 60018:
        return 0x000B000000000013ULL;
    case 60020:
        return 0x000B000000000014ULL;
    case 60021:
        return 0x000B000000000002ULL;
    case 60024:
        return 0x000B00000000001BULL;
    case 60026:
        return 0x000B000000000016ULL;
    case 60027:
        return 0x000B000000000017ULL;
    case 60028:
        return 0x000B000000000018ULL;
    case 60030:
        return 0x000B00000000001AULL;
    case 69999:
        return 0x0002000000000004ULL;
    }

    const std::uint64_t error = Function1341550(a_status, a_serviceCode);
    if (error != kSentinelError133fbb0) {
        return error;
    }

    if (a_status < 500) {
        if (!LogFilter_128c360(gLogChannel_20d5040, kLogLevel133fbb0)) {
            if (LogConsoleEn_128c380() && LogVerbosity_128c340(gLogChannel_20d5040) <= kLogLevel133fbb0) {
                LogConsole_12d7c70(kLogLevel133fbb0, kLogFmt_1af0da0, a_status, a_serviceCode);
            }
            if (LogSinkEn_128c1a0(kLogLevel133fbb0, gLogChannel_20d5040)) {
                LogSink_12d7cb0(kLogLevel133fbb0, kLogFmt_1af0da0, a_status, a_serviceCode);
            }
        }
    }

    return Function1341ed0(a_status, a_serviceCode, a_bodyLength);
}
