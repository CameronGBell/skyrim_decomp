// Source exposure: binary-analysis (the pinned image listing).
// Code origin: the switch is written from the pinned image listing; the log macro is adapted from merged units named below; error numbers and names follow the Windows SDK.
// SPDX-License-Identifier: CC0-1.0
// SocketError13e3200, WRITE_LOG_13e3200, SocketErrorCode_13e3200, the texts and result values with the suffix _13e3200, a_code, a_level, a_format: GUESS(low) STANDIN
// IsLogFiltered_13e3000, IsConsoleLogOn_13e3000, ConsoleLogLevel_13e3000, WriteConsoleLog_13e3000, IsSinkLogOn_13e3000, WriteSinkLog_13e3000, g_logChannel_13e3000, kNoMemoryError_13e3000, kTransportError_13e3000: from FreeFunction_13e3000.h, labelled there
// Adapted bodies: WRITE_LOG_13e3200 from LogError_13e3000 (unmapped/support/FreeFunction_13e3000.h) in the macro form of WRITE_LOG_133f8b0 (unmapped/support/FreeFunction_133f8b0.h)
#pragma once

#include <cstdint>

#include "FreeFunction_13e3000.h"

// The system and socket error codes that the function tells apart, as the Windows SDK numbers them.
enum SocketErrorCode_13e3200 : std::int32_t
{
    kSuccess_13e3200 = 0,
    kInvalidHandle_13e3200 = 6,
    kNotEnoughMemory_13e3200 = 8,
    kInvalidParameter_13e3200 = 87,
    kInterrupted_13e3200 = 10004,
    kAccessDenied_13e3200 = 10013,
    kFault_13e3200 = 10014,
    kInvalidArgument_13e3200 = 10022,
    kTooManySockets_13e3200 = 10024,
    kWouldBlock_13e3200 = 10035,
    kInProgress_13e3200 = 10036,
    kAlready_13e3200 = 10037,
    kNotSocket_13e3200 = 10038,
    kMessageSize_13e3200 = 10040,
    kProtocolType_13e3200 = 10041,
    kProtocolNotSupported_13e3200 = 10043,
    kSocketTypeNotSupported_13e3200 = 10044,
    kFamilyNotSupported_13e3200 = 10047,
    kAddressInUse_13e3200 = 10048,
    kAddressNotAvailable_13e3200 = 10049,
    kNetworkDown_13e3200 = 10050,
    kNetworkUnreachable_13e3200 = 10051,
    kConnectionAborted_13e3200 = 10053,
    kConnectionReset_13e3200 = 10054,
    kNoBuffers_13e3200 = 10055,
    kIsConnected_13e3200 = 10056,
    kTimedOut_13e3200 = 10060,
    kConnectionRefused_13e3200 = 10061,
    kNotInitialised_13e3200 = 10093,
    kInvalidProcTable_13e3200 = 10104,
    kInvalidProvider_13e3200 = 10105,
    kProviderFailedInit_13e3200 = 10106,
    kServiceNotFound_13e3200 = 10108,
    kTypeNotFound_13e3200 = 10109,
    kHostNotFound_13e3200 = 11001,
    kTryAgain_13e3200 = 11002,
    kNoRecovery_13e3200 = 11003,
    kNoData_13e3200 = 11004,
};

extern const char g_unexpectedErrorText_13e3200[];  // data at 0x1b0ce98
extern const char g_connectionLostText_13e3200[];   // data at 0x1b0ceb8
extern const char g_internalServiceText_13e3200[];  // data at 0x1b0cee8
extern const char g_notInitialisedText_13e3200[];   // data at 0x1b0cf20
extern const char g_unhandledErrorText_13e3200[];   // data at 0x1b0cf60

constexpr std::uint64_t kInternalServiceError_13e3200 = 0x2000000000004;
constexpr std::uint64_t kConnectionLostError_13e3200 = 0x2000000000006;
constexpr std::uint64_t kTimeoutError_13e3200 = 0x2000000000009;
constexpr std::uint64_t kNotInitialisedError_13e3200 = 0x200000000000E;

// Writes one line about an error code to the console and to the log sink, unless the channel filters it out.
// guess: a logging macro; the image repeats the sequence at each use.
#define WRITE_LOG_13e3200(a_level, a_format, a_code)                                                        \
    do {                                                                                                    \
        if (!IsLogFiltered_13e3000(g_logChannel_13e3000, a_level)) {                                        \
            if (IsConsoleLogOn_13e3000() && ConsoleLogLevel_13e3000(g_logChannel_13e3000) <= a_level) {     \
                WriteConsoleLog_13e3000(a_level, a_format, a_code);                                         \
            }                                                                                               \
            if (IsSinkLogOn_13e3000(a_level, g_logChannel_13e3000)) {                                       \
                WriteSinkLog_13e3000(a_level, a_format, a_code);                                            \
            }                                                                                               \
        }                                                                                                   \
    } while (0)

std::uint64_t SocketError13e3200(std::int32_t a_code);  // compared: 0x13e3200
