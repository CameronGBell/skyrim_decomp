// Source exposure: mixed (the pinned image listing; the included NullCheckedLogForwarders.h took function boundaries from CrashLogger's PDB, no name or layout here comes from it).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// NullCheckedLogForwarders: CRASHLOGGER_PDB(59818@2026.10.24); function boundaries only, reached through the included header
// FixedText: GUESS(low) STANDIN; declared in the included header
// Handler12f0020, Result_12d1760, Notifier12f0020, Notify, OnResult_12f04f0, Function12f0020, response, error, handler and every unk name: GUESS(low) STANDIN; the original classes are not identified
// Handler12f0020::data, chunkSize, size, callback, unk000: GUESS(low) STANDIN; what the compared body of 0x12f04f0 reads
#pragma once

#include <cstddef>
#include <cstdint>
#include <memory>

#include "ServiceRequest.h"
#include "Callback.h"

// What a finished request hands to its handler. Only the response is given back when it goes away.
class Result_12d1760
{
public:
    // noexcept: the address map in the exception data of the compared caller has no entry for this call; without the
    // specifier the compiler adds one there (FuncInfo.n_ip_map).
    Result_12d1760(Result_12d1760&& a_other) noexcept;  // callee at 0x12d1760

    std::uint64_t         unk000;    // 000
    std::shared_ptr<void> response;  // 008
    void*                 error;     // 018; guess: set when the request failed
    std::uint32_t         unk020;    // 020
    std::uint32_t         unk024;    // 024
    FixedText<0x200>      unk028;    // 028
    FixedText<0x200>      unk238;    // 238
    std::uint64_t         unk448;    // 448
};
static_assert(offsetof(Result_12d1760, response) == 0x08, "Result_12d1760::response offset");
static_assert(offsetof(Result_12d1760, unk448) == 0x448, "Result_12d1760::unk448 offset");
static_assert(sizeof(Result_12d1760) == 0x450, "Result_12d1760 size");

// The object that waits for the result. Partial view: what its handler of the result uses.
class Handler12f0020
{
public:
    void OnResult_12f04f0(const Result_12d1760& a_result);  // callee at 0x12f04f0

    std::uint8_t        unk000[0x820];  // 000
    const std::uint8_t* data;           // 820; guess: what is being sent
    std::size_t         chunkSize;      // 828; guess: the most that one piece holds
    std::size_t         size;           // 830
    bnet::UniquePtr<bnet::Callback<bnet_std::void_t, bnet::HttpResponseInfo>> callback;  // 838; told how the work ended
};
static_assert(offsetof(Handler12f0020, data) == 0x820, "Handler12f0020::data offset");
static_assert(offsetof(Handler12f0020, callback) == 0x838, "Handler12f0020::callback offset");

// Passes a result on to the handler it was made for.
class Notifier12f0020
{
public:
    virtual ~Notifier12f0020();                             // 00
    virtual void Function12f0020(Result_12d1760&& a_result);  // 01, compared: 0x12f0020

    // Takes over the result, so that it is released as soon as the handler is done with it.
    void Notify(Result_12d1760 a_result)
    {
        handler->OnResult_12f04f0(a_result);
    }

    Handler12f0020* handler;  // 08
};
static_assert(offsetof(Notifier12f0020, handler) == 0x08, "Notifier12f0020::handler offset");
