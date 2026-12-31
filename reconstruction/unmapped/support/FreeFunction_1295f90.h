// Source exposure: mixed (the pinned image listing; through Callback.h and TextPair1293bc0.h, the executable's run-time type information and CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// Function1295f90, RequestInput_1295f90, Proxy_1295f90, HeaderList_1295f90, Params_1295f90, ClosureCapture_1295f90, FileCallback_1295f90, CleanupClosure_1295f60, SendRequest_12ef760: GUESS(low)
// bnet::Callback, bnet::HttpResponseInfo, TextPair1293bc0: declared in Callback.h and TextPair1293bc0.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>
#include <memory>
#include <type_traits>

#include "Callback.h"
#include "TextPair1293bc0.h"

struct RequestInput_1295f90
{
    std::uint8_t unk00[0x18];  // 00
    const void*  target18;     // 18
    const void*  content20;    // 20
    std::uint8_t unk28[0x10];  // 28
    const void*  extra38;      // 38
};
static_assert(offsetof(RequestInput_1295f90, target18) == 0x18, "RequestInput_1295f90::target18 offset");
static_assert(offsetof(RequestInput_1295f90, content20) == 0x20, "RequestInput_1295f90::content20 offset");
static_assert(offsetof(RequestInput_1295f90, extra38) == 0x38, "RequestInput_1295f90::extra38 offset");

struct Proxy_1295f90
{
    Proxy_1295f90(const Proxy_1295f90& a_other);
    ~Proxy_1295f90();

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
};
static_assert(sizeof(Proxy_1295f90) == 0x28, "Proxy_1295f90 size");

struct HeaderList_1295f90
{
    HeaderList_1295f90() : heapBegin00(nullptr), heapEnd08(nullptr), heapCap10(nullptr), count18(0) {}
    ~HeaderList_1295f90();

    TextPair1293bc0* heapBegin00;                                                             // 00000
    TextPair1293bc0* heapEnd08;                                                               // 00008
    TextPair1293bc0* heapCap10;                                                               // 00010
    std::size_t      count18;                                                                 // 00018
    std::aligned_storage_t<sizeof(TextPair1293bc0), alignof(TextPair1293bc0)> storage20[16];  // 00020
};
static_assert(offsetof(HeaderList_1295f90, storage20) == 0x20, "HeaderList_1295f90::storage20 offset");
static_assert(sizeof(HeaderList_1295f90) == 0x20420, "HeaderList_1295f90 size");

struct Params_1295f90
{
    const void*        session00;  // 00000
    const void*        extra08;    // 00008
    const void*        target10;   // 00010
    const void*        content18;  // 00018
    HeaderList_1295f90 headers20;  // 00020
};
static_assert(offsetof(Params_1295f90, headers20) == 0x20, "Params_1295f90::headers20 offset");
static_assert(sizeof(Params_1295f90) == 0x20440, "Params_1295f90 size");

using FileCallback_1295f90 = bnet::Callback<std::shared_ptr<void>, bnet::HttpResponseInfo>;
static_assert(sizeof(FileCallback_1295f90) == 0x4D0, "FileCallback_1295f90 size");

struct ClosureCapture_1295f90
{
    void operator()(FileCallback_1295f90::Base::Params&& a_params) const;

    const RequestInput_1295f90* input00;  // 00
};
static_assert(sizeof(ClosureCapture_1295f90) == 0x8, "ClosureCapture_1295f90 size");

void CleanupClosure_1295f60(FileCallback_1295f90::Base::Function::ICopyableCallable* a_object);

Proxy_1295f90 SendRequest_12ef760(const Params_1295f90& a_params, const FileCallback_1295f90& a_callback);

Proxy_1295f90 Function1295f90(const void* a_session, const RequestInput_1295f90* a_input);
