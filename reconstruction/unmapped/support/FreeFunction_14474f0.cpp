// Source exposure: mixed (the pinned image listing; included project headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x14474f0 Function14474f0
// Adapted bodies: Fail_14474f0, CloseOnce_14474f0, and GetData_14474f0 follow reconstruction/unmapped/support/FreeFunction_1446dc0.cpp (CC0-1.0).
#include "FreeFunction_14474f0.h"

namespace
{
// Records the first non-zero error code and closes the request.
inline void Fail_14474f0(HttpRequest_14474f0* a_state, std::uint32_t a_error)
{
    if (a_state->lastError == 0 && a_error != 0) {
        a_state->lastError = a_error;
        CloseRequest_14474f0(a_state);
    }
}

// Closes the WinHTTP handle once, recording any close failure.
inline void CloseOnce_14474f0(HttpRequest_14474f0* a_state)
{
    if (a_state->handle != nullptr && !a_state->closing.exchange(true)) {
        if (WinHttpCloseHandle(a_state->handle) == 0) {
            Fail_14474f0(a_state, GetLastError());
            a_state->inProgress.store(false);
        }
    }
}

// Returns the active inline or heap buffer pointer for a response body.
inline unsigned char* GetData_14474f0(Body1446dc0& a_body)
{
    return a_body.heap.empty() ? a_body.items : a_body.heap.data();
}
}

// Handles asynchronous WinHTTP status callbacks for an in-flight HTTP request.
void Function14474f0(HttpRequest_14474f0* a_request, std::uint32_t a_status, const void* a_statusInfo)
{
    if (a_request->closing.load() && a_status != 0x800u && a_status != 0x200000u) {
        return;
    }

    switch (a_status) {
    case 0x800u:
        if (*static_cast<void* const*>(a_statusInfo) == a_request->handle) {
            a_request->inProgress.store(false);
            a_request->handle = nullptr;
        }
        break;
    case 0x20000u: {
        const std::uint32_t error = ReadHeaders_14474f0(a_request->handle, &a_request->headers);
        if (error != 0) {
            Fail_14474f0(a_request, error);
        } else if (!(*g_winHttpQueryDataAvailable_14474f0)(a_request->handle, nullptr)) {
            Fail_14474f0(a_request, GetLastError());
        }
        break;
    }
    case 0x40000u: {
        const std::uint32_t available = *static_cast<const std::uint32_t*>(a_statusInfo);
        if (available == 0) {
            CloseOnce_14474f0(a_request);
        } else {
            const std::size_t oldSize = a_request->body.count;
            a_request->body.Resize(oldSize + available);
            if (!WinHttpReadData(a_request->handle, GetData_14474f0(a_request->body) + oldSize, available, nullptr)) {
                Fail_14474f0(a_request, GetLastError());
            }
        }
        break;
    }
    case 0x80000u:
        if (!(*g_winHttpQueryDataAvailable_14474f0)(a_request->handle, nullptr)) {
            Fail_14474f0(a_request, GetLastError());
        }
        break;
    case 0x100000u:
        a_request->bytesSent += GetChunkSize_14474f0(a_request, static_cast<std::uint64_t>(a_request->chunk));
        if (!SendNextChunk_14474f0(a_request)) {
            ReceiveResponse_14474f0(a_request);
        }
        break;
    case 0x200000u:
        OnRequestError_14474f0(a_request, a_statusInfo);
        break;
    case 0x400000u:
        if (!SendNextChunk_14474f0(a_request)) {
            ReceiveResponse_14474f0(a_request);
        }
        break;
    default:
        break;
    }
}
