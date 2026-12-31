// Source exposure: mixed (the pinned image listing; the included NullCheckedLogForwarders.h took function boundaries from CrashLogger's PDB, no name or layout here comes from it).
// Code origin: reconstruction from the pinned image listing; a twin of 0x12f0020 (unmapped/support/Notifier12f0020.cpp)
// SPDX-License-Identifier: CC0-1.0
// NullCheckedLogForwarders: CRASHLOGGER_PDB(59818@2026.10.24); function boundaries only, reached through the included header
// FixedText: GUESS(low) STANDIN; declared in the included header
// Handler12f00b0, Result_1281140, Notifier12f00b0, Notify, OnResult_12f0200, Function12f00b0, response, error, handler and every unk name: GUESS(low) STANDIN; the original classes are not identified
// Handler12f00b0::received, chunkSize, callback: GUESS(low) STANDIN; what the compared body of 0x12f0200 reads
#pragma once

#include <cstddef>
#include <cstdint>
#include <memory>

#include "ServiceRequest.h"
#include "../buffers/InlineVector127af60.h"
#include "Callback.h"

// What a finished request hands to its handler. Only the response is given back when it goes away.
class Result_1281140
{
public:
    // noexcept: the address map in the exception data of the compared caller has no entry for this call; without the
    // specifier the compiler adds one there (FuncInfo.n_ip_map).
    Result_1281140(Result_1281140&& a_other) noexcept;  // callee at 0x1281140

    std::uint64_t         unk000;    // 000
    std::shared_ptr<void> response;  // 008
    void*                 error;     // 018; guess: set when the request failed
    std::uint32_t         unk020;    // 020
    std::uint32_t         unk024;    // 024
    FixedText<0x200>      unk028;    // 028
    FixedText<0x200>      unk238;    // 238
    std::uint64_t         unk448;    // 448
};
static_assert(offsetof(Result_1281140, response) == 0x08, "Result_1281140::response offset");
static_assert(offsetof(Result_1281140, unk448) == 0x448, "Result_1281140::unk448 offset");
static_assert(sizeof(Result_1281140) == 0x450, "Result_1281140 size");

// The object that waits for the result. Partial view: what its handler of the result uses.
class Handler12f00b0
{
public:
    void OnResult_12f0200(const Result_1281140& a_result);  // callee at 0x12f0200

    InlineVector127af60<std::uint8_t, 0x10> received;   // 00; guess: what has arrived so far
    std::size_t                             chunkSize;  // 30; guess: the most that one piece holds
    bnet::UniquePtr<bnet::Callback<bnet_std::void_t, bnet::HttpResponseInfo>> callback;  // 38; told how the work ended
};
static_assert(offsetof(Handler12f00b0, chunkSize) == 0x30, "Handler12f00b0::chunkSize offset");
static_assert(offsetof(Handler12f00b0, callback) == 0x38, "Handler12f00b0::callback offset");

// Passes a result on to the handler it was made for.
class Notifier12f00b0
{
public:
    virtual ~Notifier12f00b0();                             // 00
    virtual void Function12f00b0(Result_1281140&& a_result);  // 01, compared: 0x12f00b0

    // Takes over the result, so that it is released as soon as the handler is done with it.
    void Notify(Result_1281140 a_result)
    {
        handler->OnResult_12f0200(a_result);
    }

    Handler12f00b0* handler;  // 08
};
static_assert(offsetof(Notifier12f00b0, handler) == 0x08, "Notifier12f00b0::handler offset");
