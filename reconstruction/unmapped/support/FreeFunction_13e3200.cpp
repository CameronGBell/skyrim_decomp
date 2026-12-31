// Source exposure: binary-analysis (the pinned image listing).
// Code origin: the switch is written from the pinned image listing; the log macro comes from FreeFunction_13e3200.h, where it is adapted from merged units; error numbers and names follow the Windows SDK.
// SPDX-License-Identifier: CC0-1.0
// 0x13e3200 SocketError13e3200
// CI hash: 0x13e3200 ?SocketError13e3200@@YA_KH@Z
// Adapted bodies: none in this file
#include "FreeFunction_13e3200.h"

// Gives the error code of the game for a socket error, and logs every error but a lack of memory and a timeout.
std::uint64_t SocketError13e3200(std::int32_t a_code)
{
    switch (a_code) {
    case kSuccess_13e3200:
        return 0;
    case kNotEnoughMemory_13e3200:
    case kNoBuffers_13e3200:
        return kNoMemoryError_13e3000;
    case kTimedOut_13e3200:
        return kTimeoutError_13e3200;
    case kInterrupted_13e3200:
    case kNetworkDown_13e3200:
    case kNetworkUnreachable_13e3200:
    case kConnectionAborted_13e3200:
    case kConnectionReset_13e3200:
        WRITE_LOG_13e3200(3, g_connectionLostText_13e3200, a_code);
        return kConnectionLostError_13e3200;
    case kConnectionRefused_13e3200:
        WRITE_LOG_13e3200(3, g_internalServiceText_13e3200, a_code);
        return kInternalServiceError_13e3200;
    case kNotInitialised_13e3200:
        WRITE_LOG_13e3200(1, g_notInitialisedText_13e3200, a_code);
        return kNotInitialisedError_13e3200;
    case kInvalidHandle_13e3200:
    case kInvalidParameter_13e3200:
    case kAccessDenied_13e3200:
    case kFault_13e3200:
    case kInvalidArgument_13e3200:
    case kTooManySockets_13e3200:
    case kWouldBlock_13e3200:
    case kInProgress_13e3200:
    case kAlready_13e3200:
    case kNotSocket_13e3200:
    case kMessageSize_13e3200:
    case kProtocolType_13e3200:
    case kProtocolNotSupported_13e3200:
    case kSocketTypeNotSupported_13e3200:
    case kFamilyNotSupported_13e3200:
    case kAddressInUse_13e3200:
    case kAddressNotAvailable_13e3200:
    case kIsConnected_13e3200:
    case kInvalidProcTable_13e3200:
    case kInvalidProvider_13e3200:
    case kProviderFailedInit_13e3200:
    case kServiceNotFound_13e3200:
    case kTypeNotFound_13e3200:
    case kHostNotFound_13e3200:
    case kTryAgain_13e3200:
    case kNoRecovery_13e3200:
    case kNoData_13e3200:
        WRITE_LOG_13e3200(3, g_unexpectedErrorText_13e3200, a_code);
        break;
    default:
        WRITE_LOG_13e3200(3, g_unhandledErrorText_13e3200, a_code);
        break;
    }
    return kTransportError_13e3000;
}
