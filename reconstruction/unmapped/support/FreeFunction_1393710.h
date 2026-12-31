// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function1393710, Self_1393710, Session_1393710, Handler_1393710, Response_1393710, Callback_1393710: GUESS(low) STANDIN
// UpdateTimestamp_139adf0, Notify_1308d70, HandleStepA_1398960, HandleStepB_1398790, AssignFields, OnComplete, selfPtr, weakSession, callback, handler18, flag48, flag49, errorCode, text, response, unk00, unk08, unk20, unk238, kSessionExpiredError_1393710, a_self, a_response, a_session, a_raw, a_owner, a_other, session, raw: GUESS(low)
#pragma once

#include "FreeFunction_1391af0.h"

#include <atomic>
#include <cstddef>
#include <cstdint>
#include <memory>
#include <utility>

constexpr std::uint64_t kSessionExpiredError_1393710 = 0x0002000000000013ULL;

class Handler_1393710
{
public:
    void Notify_1308d70(std::shared_ptr<void> a_owner);  // callee: 0x1308d70
};

struct Session_1393710
{
    void UpdateTimestamp_139adf0();  // callee: 0x139adf0

    std::uint8_t      unk00[0x18];  // 00
    Handler_1393710*  handler18;    // 18
    std::uint8_t      unk20[0x28];  // 20
    std::atomic<bool> flag48;       // 48
    std::atomic<bool> flag49;       // 49
};
static_assert(offsetof(Session_1393710, handler18) == 0x18, "Session_1393710::handler18 offset");
static_assert(offsetof(Session_1393710, flag48) == 0x48, "Session_1393710::flag48 offset");
static_assert(offsetof(Session_1393710, flag49) == 0x49, "Session_1393710::flag49 offset");

struct Response_1393710
{
    // Copies the status fields and moves the response text.
    void AssignFields(Response_1393710& a_other)
    {
        unk00 = a_other.unk00;
        errorCode = a_other.errorCode;
        text = std::move(a_other.text);
        unk238 = a_other.unk238;
    }

    std::uint64_t     unk00;      // 00
    std::uint64_t     unk08;      // 08
    std::uint64_t     errorCode;  // 10
    RecordText1391af0 text;       // 18
    std::uint64_t     unk238;     // 238
};
static_assert(offsetof(Response_1393710, errorCode) == 0x10, "Response_1393710::errorCode offset");
static_assert(offsetof(Response_1393710, text) == 0x18, "Response_1393710::text offset");
static_assert(offsetof(Response_1393710, unk238) == 0x238, "Response_1393710::unk238 offset");

class Callback_1393710
{
public:
    virtual ~Callback_1393710();       // 00
    virtual void OnComplete() = 0;     // 08

    std::uint8_t     unk08[0x70];  // 08
    Response_1393710 response;     // 78
};
static_assert(offsetof(Callback_1393710, response) == 0x78, "Callback_1393710::response offset");

struct Self_1393710
{
    void HandleStepA_1398960(const std::shared_ptr<Session_1393710>& a_session, Session_1393710* a_raw);  // callee: 0x1398960
    void HandleStepB_1398790(const std::shared_ptr<Session_1393710>& a_session, Session_1393710* a_raw);  // callee: 0x1398790

    std::shared_ptr<void>          selfPtr;      // 00
    std::weak_ptr<Session_1393710> weakSession;  // 10
    std::uint64_t                  unk20;        // 20
    Callback_1393710*              callback;     // 28
};
static_assert(offsetof(Self_1393710, weakSession) == 0x10, "Self_1393710::weakSession offset");
static_assert(offsetof(Self_1393710, callback) == 0x28, "Self_1393710::callback offset");

void Function1393710(Self_1393710* a_self, Response_1393710* a_response);  // compared: 0x1393710
