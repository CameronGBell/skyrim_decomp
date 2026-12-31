// Source exposure: mixed (the executable's run-time type information via Callback.h and PeerLink1284e80.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; callback types from Callback.h.
// SPDX-License-Identifier: CC0-1.0
// SessionRequester_12d4060, Provider12d4060, UploadPart12d4060, ResponseBuffer12d4060, UploadCallback12d4060, CallbackClosure12d4060, PartDigest12d4060, Cleanup_12d3a80, ReportError_12d3900, GetSessionId_12b71c0, RequestUploadPart_12e9a40, Start, NextPart, Clear, number, digest, heap, length, inlineText, provider, session, unk10, requestId, requester, a_part, a_requestId, a_error, a_requester, a_sessionId, a_session, a_callback, a_callable, a_params: GUESS(low) STANDIN
// bnet::Callback, bnet::HttpResponseInfo, bnet::AsyncOperationProxy, HookAllocator12655f0: declared and labelled in the included headers
#pragma once

#include <cstddef>
#include <cstdint>
#include <vector>

#include "../../std/HookAllocator12655f0.h"
#include "Callback.h"
#include "PeerLink1284e80.h"

// Inline text with 0x28-byte in-place buffer used in UploadPart12d4060.
struct PartDigest12d4060
{
    // Starts with an empty inline digest buffer.
    PartDigest12d4060() { Clear(); }

    // Resets the length and clears any heap elements without freeing capacity.
    void Clear()
    {
        length = 0;
        inlineText[0] = 0;
        heap.clear();
    }

    std::vector<char, HookAllocator12655f0<char>> heap;            // 00
    std::size_t                                  length;          // 18
    char                                         inlineText[40];  // 20
};
static_assert(sizeof(PartDigest12d4060) == 0x48, "PartDigest12d4060 size");

// One upload part descriptor populated by Provider12d4060::NextPart.
struct UploadPart12d4060
{
    // Starts with part number 0 and an empty digest.
    UploadPart12d4060() : number(0) {}

    std::uint64_t     number;  // 00
    PartDigest12d4060 digest;  // 08
};
static_assert(sizeof(UploadPart12d4060) == 0x50, "UploadPart12d4060 size");

// Inline response buffer with 0x7FF-character in-place capacity.
struct ResponseBuffer12d4060
{
    // Starts with an empty inline response buffer.
    ResponseBuffer12d4060() { Clear(); }

    // Resets the length and clears any heap elements without freeing capacity.
    void Clear()
    {
        length = 0;
        inlineText[0] = 0;
        heap.clear();
    }

    std::vector<char, HookAllocator12655f0<char>> heap;               // 000
    std::size_t                                  length;             // 018
    char                                         inlineText[0x800];  // 020
};
static_assert(sizeof(ResponseBuffer12d4060) == 0x820, "ResponseBuffer12d4060 size");

using UploadCallback12d4060 = bnet::Callback<ResponseBuffer12d4060, bnet::HttpResponseInfo>;

class SessionRequester_12d4060;

// Callable wrapper passed to UploadCallback12d4060.
struct CallbackClosure12d4060
{
    void operator()(UploadCallback12d4060::Params&& a_params) const;  // declared only

    SessionRequester_12d4060* requester;  // 00
};

// Destroys the inline CopyableCallable wrapper in place.
void Cleanup_12d3a80(UploadCallback12d4060::Base::Function::ICopyableCallable* a_callable);  // callee at 0x12d3a80, declared only

// Supplies the next upload part to send.
struct Provider12d4060
{
    bool NextPart(UploadPart12d4060* a_part);  // callee at 0x12d3ac0, declared only
};

// Starts uploading the next part for a session requester.
class SessionRequester_12d4060
{
public:
    // Starts the next part upload or reports an error if no part is available.
    void Start();  // compared: 0x12d4060

    Provider12d4060* provider;   // 00
    void*            session;    // 08
    std::uint64_t    unk10;      // 10
    std::uint64_t    requestId;  // 18
};
static_assert(offsetof(SessionRequester_12d4060, session) == 0x08, "SessionRequester_12d4060::session offset");
static_assert(offsetof(SessionRequester_12d4060, requestId) == 0x18, "SessionRequester_12d4060::requestId offset");

void                  ReportError_12d3900(std::uint64_t a_requestId, std::uint32_t a_error, SessionRequester_12d4060* a_requester);  // callee at 0x12d3900, declared only
const std::uint64_t*  GetSessionId_12b71c0();  // callee at 0x12b71c0, declared only
bnet::AsyncOperationProxy RequestUploadPart_12e9a40(
    std::uint64_t                a_sessionId,
    void*                        a_session,
    const UploadPart12d4060&     a_part,
    const UploadCallback12d4060& a_callback);  // callee at 0x12e9a40, declared only
