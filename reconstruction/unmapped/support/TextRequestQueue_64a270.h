// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none
// TextRequestQueue_64a270, StartNext, TextRequest64a270, RequestArray64a270, StartRequest5fe750, OnRequestDone649de0, onFinished, requests, handle, text, kNoRequest, kStarted, kNotStarted, kDone, kRequestFailed, kBusy, kNothingToSend, HasRequests, Start, a_onFinished, a_second, unk<offset>: GUESS(low); of unk88 and a_second only that they hold another function type than onFinished is known
#pragma once

#include <cstddef>
#include <cstdint>
#include <functional>

struct RequestText64a270
{
    // The text, or an empty one.
    // literal: OBSERVED; empty string
    const char* c_str() const { return data ? data : ""; }

    const char*   data;   // 00
    std::uint64_t unk08;  // 08
};

struct TextRequest64a270
{
    static constexpr std::int64_t kNoRequest = -1;

    std::uint8_t      unk00[0x60];  // 00
    std::int64_t      handle;       // 60
    RequestText64a270 text;         // 68
    std::uint64_t     unk78;        // 78
};
static_assert(sizeof(TextRequest64a270) == 0x80, "TextRequest64a270 size");

struct RequestArray64a270
{
    void Clear(bool a_freeMemory);  // callee at 0x64ade0

    TextRequest64a270* data;      // 00
    std::uint32_t      capacity;  // 08
    std::uint32_t      unk0C;     // 0C
    std::uint32_t      size;      // 10
};

void         OnRequestDone649de0();                                                       // target at 0x649de0
std::int64_t StartRequest5fe750(const char* a_text, std::function<void()> a_callback);  // callee at 0x5fe750

// Sends requests one after the other and tells when all are done.
class TextRequestQueue_64a270
{
public:
    static constexpr std::uint32_t kStarted = 0;
    static constexpr std::uint32_t kNotStarted = 4;
    static constexpr std::uint32_t kDone = 0;
    static constexpr std::uint32_t kRequestFailed = 2;
    static constexpr std::uint32_t kBusy = 1;
    static constexpr std::uint32_t kNothingToSend = 3;

    // Tells whether there is anything to send.
    bool HasRequests() const { return requests.size > 0; }

    // Keeps the two functions and starts to send, unless that is under way.
    std::uint32_t Start(std::function<void(std::uint32_t, std::uint32_t)> a_onFinished, std::function<bool(int, int)> a_second);  // compared: 0x649030

    // Sends the next request that was not sent yet.
    std::uint32_t StartNext();  // compared: 0x64a270

    // Forgets the requests and reports a result.
    void Finish(std::uint32_t a_status, std::uint32_t a_reason)
    {
        if (onFinished) {
            requests.Clear(true);
            onFinished(a_status, a_reason);
        }
    }

    std::uint8_t                                      unk00[0x48];  // 00
    std::function<void(std::uint32_t, std::uint32_t)> onFinished;   // 48
    std::function<bool(int, int)>                     unk88;        // 88
    std::uint64_t                                     unkC8;        // C8
    std::uint32_t                                     unkD0;        // D0
    std::uint32_t                                     unkD4;        // D4
    RequestArray64a270                                requests;     // D8
};
static_assert(offsetof(TextRequestQueue_64a270, unkD0) == 0xD0, "unkD0 offset");
static_assert(offsetof(TextRequestQueue_64a270, requests) == 0xD8, "requests offset");
