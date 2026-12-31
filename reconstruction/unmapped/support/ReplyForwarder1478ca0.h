// Source exposure: mixed (the pinned image listing; declarations of the included headers Operation14868d0.h and ReplyForwarder147cf00.h, labelled there).
// Code origin: operator() is adapted from the merged ReplyForwarder147cf00 and Fail from the merged Operation14868d0, both checked against the pinned image listing; the rest is written from it.
// SPDX-License-Identifier: CC0-1.0
// ReplyForwarder1478ca0, ReplyOperation1478ca0: GUESS(low) STANDIN; the owners have no run-time type information
// operator(), Unk_00 to Unk_04, SetStatus, Fail, status, unk10, callback, response, unk1C0, isDone, operation, queues, a_params, a_result, a_text, text, params, result: GUESS(low)
// ReplyParams147cf00, ReplyCallback147cf00, ReplyQueues147cf00, Get, Push, requestId: from ReplyForwarder147cf00.h, labelled there
// Response14868d0, errorText: from Operation14868d0.h, labelled there; Text1486650: from Operation1486650.h, labelled there; bnet::UniquePtr: from UniquePtr.h, labelled there
// Adapted bodies: ReplyOperation1478ca0::Fail, from Operation14868d0::Fail in unmapped/support/Operation14868d0.cpp (this project, CC0-1.0)
#pragma once

#include <atomic>
#include <cstddef>
#include <cstdint>
#include <utility>

#include "Operation14868d0.h"
#include "ReplyForwarder147cf00.h"

// guess: an operation that ends with one status; the status is zero until then.
class ReplyOperation1478ca0
{
public:
    virtual void Unk_00();                           // 00
    virtual void Unk_01();                           // 01
    virtual void Unk_02();                           // 02
    virtual void Unk_03();                           // 03
    virtual void Unk_04();                           // 04
    virtual void SetStatus(std::uint64_t a_result);  // 05

    // Ends the operation with an error and stores its text, unless the operation already has a status.
    void Fail(std::uint64_t a_result, const char* a_text)
    {
        if (status == 0) {
            SetStatus(a_result);
            Text1486650 text(a_text);
            response->errorText = std::move(text);
        }
    }

    // volatile: guess: another thread may set the status at any time, as in Operation14868d0.
    volatile std::uint64_t                status;        // 008
    std::uint8_t                          unk10[0x198];  // 010
    bnet::UniquePtr<ReplyCallback147cf00> callback;      // 1A8
    Response14868d0*                      response;      // 1B8
    std::uint8_t                          unk1C0[0x11];  // 1C0
    std::atomic<bool>                     isDone;        // 1D1
};
static_assert(offsetof(ReplyOperation1478ca0, callback) == 0x1A8, "ReplyOperation1478ca0::callback offset");
static_assert(offsetof(ReplyOperation1478ca0, response) == 0x1B8, "ReplyOperation1478ca0::response offset");
static_assert(offsetof(ReplyOperation1478ca0, isDone) == 0x1D1, "ReplyOperation1478ca0::isDone offset");

// Hands the reply of a request on to the callback of its operation.
class ReplyForwarder1478ca0
{
public:
    void operator()(ReplyParams147cf00 a_params);  // compared: 0x1478ca0

    ReplyOperation1478ca0* operation;  // 00
    ReplyQueues147cf00     queues;     // 08
};
