// Source exposure: mixed (the pinned image listing; included project headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function14474f0, HttpRequest_14474f0, CloseRequest_14474f0, ReadHeaders_14474f0, GetChunkSize_14474f0, OnRequestError_14474f0, ReceiveResponse_14474f0, SendNextChunk_14474f0, g_winHttpQueryDataAvailable_14474f0: GUESS(low) STANDIN
// Body1446dc0, Buffer13434a0, WinHttpCloseHandle, WinHttpReadData, GetLastError: declared and labelled in included headers
#pragma once

#include <atomic>
#include <cstddef>
#include <cstdint>

#include "Buffer13434a0.h"
#include "FreeFunction_1446dc0.h"

struct HttpRequest_14474f0
{
    std::uint8_t      unk00[0x68];   // 0000
    void*             handle;        // 0068
    std::atomic<bool> closing;       // 0070
    std::uint8_t      unk71;         // 0071
    std::atomic<bool> inProgress;    // 0072
    std::uint8_t      unk73;         // 0073
    std::uint32_t     lastError;     // 0074
    Buffer13434a0     headers;       // 0078
    std::uint8_t      unk98[0xFA0];  // 0098
    Body1446dc0       body;          // 1038
    std::uint64_t     bytesSent;     // 2FF8
    std::int32_t      chunk;         // 3000
};
static_assert(offsetof(HttpRequest_14474f0, handle) == 0x68, "HttpRequest_14474f0::handle offset");
static_assert(offsetof(HttpRequest_14474f0, closing) == 0x70, "HttpRequest_14474f0::closing offset");
static_assert(offsetof(HttpRequest_14474f0, inProgress) == 0x72, "HttpRequest_14474f0::inProgress offset");
static_assert(offsetof(HttpRequest_14474f0, lastError) == 0x74, "HttpRequest_14474f0::lastError offset");
static_assert(offsetof(HttpRequest_14474f0, headers) == 0x78, "HttpRequest_14474f0::headers offset");
static_assert(offsetof(HttpRequest_14474f0, body) == 0x1038, "HttpRequest_14474f0::body offset");
static_assert(offsetof(HttpRequest_14474f0, bytesSent) == 0x2FF8, "HttpRequest_14474f0::bytesSent offset");
static_assert(offsetof(HttpRequest_14474f0, chunk) == 0x3000, "HttpRequest_14474f0::chunk offset");

extern std::int32_t (*const g_winHttpQueryDataAvailable_14474f0)(void* a_request, std::uint32_t* a_count);  // 0x17c8ac0

void          CloseRequest_14474f0(HttpRequest_14474f0* a_request);                         // 0x1446a90
std::uint32_t ReadHeaders_14474f0(void* a_request, Buffer13434a0* a_headers);               // 0x13de660
std::uint64_t GetChunkSize_14474f0(HttpRequest_14474f0* a_request, std::uint64_t a_chunk);  // 0x1446b80
void          OnRequestError_14474f0(HttpRequest_14474f0* a_request, const void* a_info);   // 0x1446f80
void          ReceiveResponse_14474f0(HttpRequest_14474f0* a_request);                      // 0x1447170
bool          SendNextChunk_14474f0(HttpRequest_14474f0* a_request);                        // 0x1447770

void Function14474f0(HttpRequest_14474f0* a_request, std::uint32_t a_status, const void* a_statusInfo);  // compared: 0x14474f0
