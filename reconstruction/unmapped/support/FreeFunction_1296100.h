// Source exposure: mixed (the pinned image listing; through Callback.h, the executable's run-time type information).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// Function1296100, RequestInput_1296100, Proxy_1296100, Range_1296100, Payload_1296100, Params_1296100, ClosureCapture_1296100, FileCallback_1296100, CleanupClosure_1295f70, SendRequest_12ef760: GUESS(low)
// bnet::Callback, bnet::HttpResponseInfo, bnet::UniquePtr: declared in Callback.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>
#include <memory>

#include "Callback.h"

struct RequestInput_1296100
{
    const void*  target00;     // 00
    const void*  content08;    // 08
    std::uint8_t unk10[0x10];  // 10
    const void*  extra20;      // 20
};
static_assert(offsetof(RequestInput_1296100, extra20) == 0x20, "RequestInput_1296100::extra20 offset");

struct Proxy_1296100
{
    Proxy_1296100(const Proxy_1296100& a_other);
    ~Proxy_1296100();

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
};
static_assert(sizeof(Proxy_1296100) == 0x28, "Proxy_1296100 size");

struct Range_1296100
{
    Range_1296100() : first00(nullptr), second08(nullptr) {}

    void* first00;   // 00
    void* second08;  // 08
};
static_assert(sizeof(Range_1296100) == 0x10, "Range_1296100 size");

struct Payload_1296100
{
    Payload_1296100() {}
    ~Payload_1296100();

    Range_1296100 range00;         // 00000
    Range_1296100 range10;         // 00010
    char          unk20[0x20400];  // 00020
};
static_assert(sizeof(Payload_1296100) == 0x20420, "Payload_1296100 size");

struct Params_1296100
{
    const void*     session00;  // 00000
    const void*     extra08;    // 00008
    const void*     target10;   // 00010
    const void*     content18;  // 00018
    Payload_1296100 payload20;  // 00020
};
static_assert(offsetof(Params_1296100, payload20) == 0x20, "Params_1296100::payload20 offset");
static_assert(sizeof(Params_1296100) == 0x20440, "Params_1296100 size");

using FileCallback_1296100 = bnet::Callback<std::shared_ptr<void>, bnet::HttpResponseInfo>;
static_assert(sizeof(FileCallback_1296100) == 0x4D0, "FileCallback_1296100 size");

struct ClosureCapture_1296100
{
    void operator()(FileCallback_1296100::Base::Params&& a_params) const;

    const RequestInput_1296100* input00;  // 00
};
static_assert(sizeof(ClosureCapture_1296100) == 0x8, "ClosureCapture_1296100 size");

void CleanupClosure_1295f70(FileCallback_1296100::Base::Function::ICopyableCallable* a_object);

Proxy_1296100 SendRequest_12ef760(const Params_1296100& a_params, const FileCallback_1296100& a_callback);

Proxy_1296100 Function1296100(const void* a_session, const RequestInput_1296100* a_input);
