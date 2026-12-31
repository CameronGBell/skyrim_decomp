// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// HttpResponseInfo::cancel_and_cleanup_response_129ae40: GUESS(low)
// ResponseText, ReleaseNote, ResponseHolder, CallbackParams, HttpResponseInfo, CallbackHandler, Process129b460: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <utility>

struct ResponseText
{
    ResponseText(ResponseText&& a_other) noexcept;

    std::uint64_t unk000;
    std::uint64_t length;
    char          text[0x200];
};

static_assert(sizeof(ResponseText) == 0x210, "ResponseText size");

struct ReleaseNote;

struct ResponseHolder
{
    using Delete = void (*)(ReleaseNote*);


    ~ResponseHolder()
    {
        if (release)
        {
            release(object);
        }
        object = nullptr;
    }

    ReleaseNote* object;
    Delete       release;
};

static_assert(sizeof(ResponseHolder) == 0x10, "ResponseHolder size");

struct CallbackParams;

struct HttpResponseInfo
{
    void cancel_and_cleanup_response_129ae40(CallbackParams&& a_params);

    std::int32_t httpStatus;
    std::int32_t platformCode;
    ResponseText first;
    ResponseText second;
};

static_assert(sizeof(HttpResponseInfo) == 0x428, "HttpResponseInfo size");

static_assert(offsetof(HttpResponseInfo, second) == 0x218, "HttpResponseInfo::second offset");

struct CallbackParams
{
    CallbackParams(CallbackParams&& a_other) noexcept;

    std::uint64_t   requestId;
    ResponseHolder  response;
    std::uint64_t   result;
    HttpResponseInfo info;
    void*           service;
};

static_assert(offsetof(CallbackParams, response) == 0x08, "CallbackParams::response offset");

static_assert(offsetof(CallbackParams, result) == 0x18, "CallbackParams::result offset");

static_assert(offsetof(CallbackParams, info) == 0x20, "CallbackParams::info offset");

static_assert(offsetof(CallbackParams, service) == 0x448, "CallbackParams::service offset");

static_assert(sizeof(CallbackParams) == 0x450, "CallbackParams size");

extern void Process129b460(std::uint64_t a_requestId, std::uint64_t a_result, const HttpResponseInfo& a_info);

struct CallbackHandler
{
    void operator()(CallbackParams a_params) const
    {
        Process129b460(a_params.requestId, a_params.result, a_params.info);
    }
};
