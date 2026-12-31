// Source exposure: mixed (this project's unit for 0x12cb050; the pinned image listing).
// Code origin: original, from the pinned image listing; the form follows that unit.
// SPDX-License-Identifier: CC0-1.0
// TextEntry_1284320, TextEntries_1284320, TextResponse_1284320, TextResult_1284320, TextKeeper_1284320, TextResultCallback_1284320, TextResultHandler_1284320: GUESS(low) STANDIN
// unk0000, InRoom, blockBegin, blockEnd, blockCapacityEnd, count, room, unk000, entries, a_other, unk00, TextCallback_1284320, a_result, target, keeper, base, request, code, inRoom, OnFinished: GUESS(low)
// InlineText_12cb050, text, requestId, HeldObject_133a5f0, holder, result, bnet, HttpResponseInfo, info, service, BSString, BSPlatform, BNetResult, response, object, LogResponse_12b1ec0, FindRequest_12b2b60, BSAsyncRequest, BSAsyncRequestBase, LookupCode_12b4840, Set, Get, callback, c_str, RemoveRequest_12b2ef0: from the included headers, labelled there
#pragma once

#include "FreeFunction_12cb050.h"
#include "RequestPost_133a5f0.h"
#include "bscore/BSString_10d710.h"

#include <cstddef>
#include <cstdint>
#include <functional>
#include <utility>

// One entry of a response; only its text is known.
struct TextEntry_1284320
{
    std::uint8_t       unk0000[0x1528];  // 0000
    InlineText_12cb050 text;             // 1528
};

// The entries of a response: the first ones in place, more in a block. A partial view.
struct TextEntries_1284320
{
    // Tells whether the entries are kept in place.
    bool InRoom() const { return blockBegin == blockEnd; }

    const TextEntry_1284320* blockBegin;        // 00
    const TextEntry_1284320* blockEnd;          // 08
    const TextEntry_1284320* blockCapacityEnd;  // 10
    std::size_t              count;             // 18
    TextEntry_1284320        room[1];           // 20
};

struct TextResponse_1284320
{
    std::uint64_t       unk000[34];  // 000
    TextEntries_1284320 entries;     // 110
};
static_assert(offsetof(TextResponse_1284320, entries) == 0x110, "entries offset");

// What a finished request hands to its handler. The merged Payload_12cb050 has the same members with another response.
class TextResult_1284320
{
public:
    // noexcept: the state table of the compared function does not cover this call.
    TextResult_1284320(TextResult_1284320&& a_other) noexcept;  // callee at 0x12810c0

    std::uint64_t          requestId;  // 000
    HeldObject_133a5f0     holder;     // 008
    std::uint64_t          result;     // 018
    bnet::HttpResponseInfo info;       // 020
    void*                  service;    // 448
};
static_assert(sizeof(TextResult_1284320) == 0x450, "TextResult_1284320 size");

// guess: the object that keeps the text of the last response.
struct TextKeeper_1284320
{
    std::uint64_t unk00;  // 00
    BSString      text;   // 08
};

using TextCallback_1284320 = std::function<void(BSPlatform::BNetResult, std::uint64_t, const char*)>;

// guess: a small function object that passes a response on to the request that asked for it.
struct TextResultCallback_1284320
{
    // Takes over the result, so that it is released as soon as the request is done.
    void operator()(TextResult_1284320 a_result) const
    {
        const TextResponse_1284320* const response = static_cast<const TextResponse_1284320*>(a_result.holder.object);
        const std::uint64_t               result = a_result.result;
        const std::uint64_t               requestId = a_result.requestId;
        TextKeeper_1284320* const         target = keeper;
        LogResponse_12b1ec0(requestId, result, &a_result.info);
        if (void* const base = FindRequest_12b2b60(requestId)) {
            if (auto* const request = dynamic_cast<BSPlatform::BSAsyncRequest<TextCallback_1284320>*>(static_cast<BSPlatform::BSAsyncRequestBase*>(base))) {
                const std::uint32_t code = LookupCode_12b4840(reinterpret_cast<const void*>(result));
                if (response && code == 0) {
                    // Where the entries are does not depend on how many there are, so it is found out first.
                    const bool inRoom = response->entries.InRoom();
                    if (response->entries.count > 0) {
                        target->text.Set((inRoom ? response->entries.room : response->entries.blockBegin)->text.Get(), 0);
                    }
                }
                if (request->callback) {
                    request->callback(static_cast<BSPlatform::BNetResult>(code), requestId, target->text.c_str());
                }
            }
            RemoveRequest_12b2ef0(requestId);
        }
    }

    TextKeeper_1284320* keeper;  // 00
};

// Holds the function object for the request.
class TextResultHandler_1284320
{
public:
    virtual ~TextResultHandler_1284320();  // 00
    virtual void OnFinished(TextResult_1284320&& a_result);  // 01, compared: 0x1284320

    TextResultCallback_1284320 callback;  // 08
};
