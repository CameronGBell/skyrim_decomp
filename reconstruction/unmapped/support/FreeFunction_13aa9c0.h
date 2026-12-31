// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// HttpText_13aa9c0, HttpInfo_13aa9c0, Response_13aa9c0, ResponsePtr_13aa9c0, Params_13aa9c0, Handler_13aa9c0, Owner_13aa9c0, Wrapper_13aa9c0, Function13aa9c0, Report_13aa9c0: GUESS(low) STANDIN
// Adapted bodies: none.
#pragma once

#include <atomic>
#include <cstddef>
#include <cstdint>

// Fixed-size response text inside HttpInfo_13aa9c0.
struct HttpText_13aa9c0
{
    std::uint64_t unk000;       // 000
    std::uint64_t length;       // 008
    char          text[0x200];  // 010
};
static_assert(sizeof(HttpText_13aa9c0) == 0x210, "HttpText_13aa9c0 size");

// HTTP status and response text pair carried by callback parameters.
struct HttpInfo_13aa9c0
{
    HttpInfo_13aa9c0(HttpInfo_13aa9c0&& a_other) noexcept;  // external: 0x12eea70

    std::int32_t     httpStatus;    // 000
    std::int32_t     platformCode;  // 004
    HttpText_13aa9c0 first;         // 008
    HttpText_13aa9c0 second;        // 218
};
static_assert(offsetof(HttpInfo_13aa9c0, second) == 0x218, "HttpInfo_13aa9c0::second offset");
static_assert(sizeof(HttpInfo_13aa9c0) == 0x428, "HttpInfo_13aa9c0 size");

// Parsed response object inspected when a request succeeds.
struct Response_13aa9c0
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
};
static_assert(offsetof(Response_13aa9c0, unk18) == 0x18, "Response_13aa9c0::unk18 offset");

// Owning pointer pairing a response object with its release function.
struct ResponsePtr_13aa9c0
{
    using ReleaseFn = void (*)(Response_13aa9c0*);

    ResponsePtr_13aa9c0(ResponsePtr_13aa9c0&& a_other) noexcept :
        object(a_other.object),
        release(a_other.release)
    {
        a_other.object = nullptr;
        a_other.release = nullptr;
    }

    ~ResponsePtr_13aa9c0()
    {
        if (release != nullptr) {
            release(object);
        }
    }

    Response_13aa9c0* object;   // 00
    ReleaseFn         release;  // 08
};
static_assert(sizeof(ResponsePtr_13aa9c0) == 0x10, "ResponsePtr_13aa9c0 size");

// Callback payload delivered when the request completes.
struct Params_13aa9c0
{
    std::uint64_t       requestId;  // 000
    ResponsePtr_13aa9c0 response;   // 008
    std::uint64_t       result;     // 018
    HttpInfo_13aa9c0    info;       // 020
    std::uint64_t       service;    // 448
};
static_assert(offsetof(Params_13aa9c0, result) == 0x018, "Params_13aa9c0::result offset");
static_assert(offsetof(Params_13aa9c0, info) == 0x020, "Params_13aa9c0::info offset");
static_assert(offsetof(Params_13aa9c0, service) == 0x448, "Params_13aa9c0::service offset");
static_assert(sizeof(Params_13aa9c0) == 0x450, "Params_13aa9c0 size");

// Sub-handler receiving request failure state and HTTP info.
class Handler_13aa9c0
{
public:
    virtual ~Handler_13aa9c0();              // 00
    virtual void          Slot01();          // 01
    virtual std::uint64_t Slot02();          // 02

    std::uint8_t  unk08[0x88];  // 08
    std::uint64_t unk90;        // 90
    std::uint64_t unk98;        // 98
};
static_assert(offsetof(Handler_13aa9c0, unk90) == 0x90, "Handler_13aa9c0::unk90 offset");
static_assert(offsetof(Handler_13aa9c0, unk98) == 0x98, "Handler_13aa9c0::unk98 offset");

// Reports an error result and HTTP details to the handler.
void Report_13aa9c0(std::uint64_t* a_dst, std::uint32_t a_code, std::uint64_t a_result, HttpInfo_13aa9c0* a_info);  // external: 0x14250e0

// Owner state updated upon request completion.
struct Owner_13aa9c0
{
    std::uint8_t      unk000[0x148];  // 000
    float             unk148;         // 148
    std::uint8_t      unk14C[0x4C];   // 14C
    Handler_13aa9c0*  unk198;         // 198
    std::uint8_t      unk1A0[0x28];   // 1A0
    std::atomic<bool> unk1C8;         // 1C8
};
static_assert(offsetof(Owner_13aa9c0, unk148) == 0x148, "Owner_13aa9c0::unk148 offset");
static_assert(offsetof(Owner_13aa9c0, unk198) == 0x198, "Owner_13aa9c0::unk198 offset");
static_assert(offsetof(Owner_13aa9c0, unk1C8) == 0x1C8, "Owner_13aa9c0::unk1C8 offset");

// Wrapper holding the owner pointer for the callback invocation.
struct Wrapper_13aa9c0
{
    std::uint64_t  unk00;  // 00
    Owner_13aa9c0* owner;  // 08
};
static_assert(offsetof(Wrapper_13aa9c0, owner) == 0x08, "Wrapper_13aa9c0::owner offset");

// Handles request completion by updating the owner state or forwarding errors to its handler.
void Function13aa9c0(Wrapper_13aa9c0* a_wrapper, Params_13aa9c0&& a_params);  // compared: 0x13aa9c0
