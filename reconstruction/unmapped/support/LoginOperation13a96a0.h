// Source exposure: mixed (the pinned image listing; the included unmapped/support/FixedString_1349f30.h, unmapped/support/CallableBase_130e760.h, unmapped/support/FreeFunction_1305b10.h, unmapped/support/FreeFunction_1322c70.h, unmapped/support/RequestJob1446840.h, unmapped/support/SourcedOperation13af5d0.h and unmapped/support/Holder1305a60.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: written from the pinned image listing; the way the callbacks and the request jobs are made is that of the merged Login13b7260_13b7260.cpp; names as labelled.
// LoginOperation13a96a0, LoginHandlers13a96a0, LoginHandlers1432830, SendFollowUpRequests, HandleAccountReply, OnSystemsReply, OnConnectReply, ReportResult, Element1305a30: GUESS(low) STANDIN
// DestroyAccountHandler, DestroySystemsHandler, DestroyConnectHandler, DestroyReportHandler, AccountHandler, SystemsHandler, ConnectHandler, ReportHandler: GUESS(low)
// SystemsReply13951a0, SystemsCallback, ConnectCallback, ReportCallback12f7310, ReportCallbackBase12f7310, Handler: GUESS(low) STANDIN
// NotificationClient13951a0, MakeSystemsRequest_13951a0, GetKind_1308b50, GetNotifications_1308a40, HasUnk18_1308e30, kKind3, kKindB: GUESS(low) STANDIN
// OnlineState12fc810, GetOnlineState_12fc810, WantsNotificationSystems_12fe120, WantsNotifications_12fe100, StartKind2Request_12f7310: GUESS(low) STANDIN
// ConnectJob1425410, MakeConnectJob, memory, source, unk068, queues, callback, request, isFinished, DeleteJob_138be50, DeleteAccountCallback_13a6b50, DeleteAccountRequest_13a6e10: GUESS(low) STANDIN
// a_reply, a_handler, a_callable, a_deleter, a_callback, a_source, a_unk68, a_queues, a_job, a_request: GUESS(low)
// Slot02, Slot03, Slot06, AsyncSlot00, AsyncSlot01: from the included headers, labelled there
// Holder1305a60, GetShared_1305a30, GetSession_13056d0, SourcedOperation13af5d0, Slot00, gGlobalAllocFn, PrimaryBase130a390, SecondaryBase130a390, Node130a390, AccountCallback, AccountRequest13addd0, CallbackQueues, MakeUnique, MakeRequestJob_13e55a0, FixedString, bnet, impl, Function12fc5f0, State1305b10, flagB958, flagB959, inner1A70, state: from the included headers, labelled there
// Adapted bodies: MakeConnectJob follows MakeLoginRequest of unmapped/support/RequestJob1446840.h (this project, CC0-1.0).
#pragma once

#include <cstddef>
#include <cstdint>
#include <memory>
#include <new>

#include "CallableBase_130e760.h"
#include "FixedString_1349f30.h"
#include "FreeFunction_1305b10.h"
#include "FreeFunction_1322c70.h"
#include "RequestJob1446840.h"
#include "SourcedOperation13af5d0.h"
#include "Holder1305a60.h"

// What the request for the notification systems returns.
struct SystemsReply13951a0;

// Receives the reply to the request for the notification systems.
using SystemsCallback = bnet::Callback<bnet::UniquePtr<SystemsReply13951a0>, bnet::HttpResponseInfo>;
static_assert(sizeof(SystemsCallback) == 0x4D0, "SystemsCallback size");

// Receives the outcome of connecting to the notifications: only a result and a text.
using ConnectCallback = bnet::Callback<bnet_std::void_t, bnet::impl::FixedString<0x200, 1, 1, bnet::impl::StdAllocator<char>>>;
static_assert(sizeof(ConnectCallback) == 0x2C0, "ConnectCallback size");

// The base of the callback below. It has a destructor of its own, which the merged CallbackImpl does not declare.
class ReportCallbackBase12f7310 : public bnet::detail::CallbackImpl<1, bnet::impl::FixedString<500, 1, 1, bnet::impl::StdAllocator<char>>, bnet::HttpResponseInfo>
{
public:
    using Handler = Function::ICopyableCallable;

    // Keeps its own copy of a_callable, which a_deleter destroys.
    template <class Callable>
    ReportCallbackBase12f7310(const Callable& a_callable, void (*a_deleter)(Handler*)) :
        CallbackImpl(a_callable, a_deleter)
    {
    }

    ~ReportCallbackBase12f7310() override;  // callee at 0x128b440
};

// Receives the reply to the request that 0x12f7310 starts.
class ReportCallback12f7310 : public ReportCallbackBase12f7310
{
public:
    // Keeps its own copy of a_callable, which a_deleter destroys.
    template <class Callable>
    ReportCallback12f7310(const Callable& a_callable, void (*a_deleter)(Handler*)) :
        ReportCallbackBase12f7310(a_callable, a_deleter)
    {
    }
};
static_assert(sizeof(ReportCallback12f7310) == 0x6D8, "ReportCallback12f7310 size");

// Asks the service for the systems that send notifications.
class NotificationClient13951a0
{
public:
    // The merged unit of 0x13951a0 has it under a name of its own, for a view of the session it is sent for.
    bnet::UniquePtr<ServiceRequestBase> MakeSystemsRequest_13951a0(const SystemsCallback& a_callback) const;  // callee at 0x13951a0
};

// What is known about the player who is logged in. guess: by what the functions below return.
struct Element1305a30
{
    std::uint32_t              GetKind_1308b50();           // callee at 0x1308b50
    NotificationClient13951a0* GetNotifications_1308a40();  // callee at 0x1308a40
    bool                       HasUnk18_1308e30();          // callee at 0x1308e30
};

// Two kinds that 0x1308b50 returns; what they stand for is not known.
constexpr std::uint32_t kKind3 = 3;
constexpr std::uint32_t kKindB = 11;

// The state of the online service with the settings of the game. The merged unit of 0x12fc810 has the function that returns it, for a view without these two.
class OnlineState12fc810
{
public:
    bool WantsNotificationSystems_12fe120() const;  // callee at 0x12fe120
    bool WantsNotifications_12fe100() const;        // callee at 0x12fe100
};

OnlineState12fc810* GetOnlineState_12fc810();  // callee at 0x12fc810

// The job that connects to the notifications, as a composite takes it on. The merged unit of 0x1425410 has its constructor, for a class with bases of its own.
class ConnectJob1425410 : public PrimaryBase130a390, public Node130a390
{
public:
    // Takes a_callback over.
    ConnectJob1425410(const Holder1305a60& a_source, void* a_unk68, const CallbackQueues& a_queues, ConnectCallback&& a_callback);  // callee at 0x1425410
    ~ConnectJob1425410() override;   // 00
    void  Slot02() override;         // 02
    void  Slot03() override;         // 03
    bool  Slot06() override;         // 06
    void  AsyncSlot00() override;    // 00 of the base at 0x18
    float AsyncSlot01() override;    // 01 of the base at 0x18

    Holder1305a60             source;      // 040
    void*                     unk068;      // 068
    CallbackQueues            queues;      // 070
    ConnectCallback           callback;    // 078
    bnet::AsyncOperationProxy request;     // 338
    bool                      isFinished;  // 360
};
static_assert(offsetof(ConnectJob1425410, source) == 0x040, "ConnectJob1425410::source offset");
static_assert(offsetof(ConnectJob1425410, callback) == 0x078, "ConnectJob1425410::callback offset");
static_assert(offsetof(ConnectJob1425410, isFinished) == 0x360, "ConnectJob1425410::isFinished offset");
static_assert(sizeof(ConnectJob1425410) == 0x368, "ConnectJob1425410 size");

// Deletes a job through its virtual destructor.
void DeleteJob_138be50(PrimaryBase130a390* a_job);  // callee at 0x138be50

// Delete a callback and a request in the same way.
void DeleteAccountCallback_13a6b50(AccountCallback* a_callback);      // callee at 0x13a6b50
void DeleteAccountRequest_13a6e10(AccountRequest13addd0* a_request);  // callee at 0x13a6e10

// Starts the request of kind 2 for the player and returns the proxy for it. The merged unit of 0x12f7310 has it for views of the player and the callback.
bnet::AsyncOperationProxy StartKind2Request_12f7310(const Holder1305a60& a_source, const ReportCallback12f7310& a_callback);  // callee at 0x12f7310

// What the callbacks keep of the functions that they call.
using AccountHandler = AccountCallback::Base::Function::ICopyableCallable;
using SystemsHandler = SystemsCallback::Base::Function::ICopyableCallable;
using ConnectHandler = ConnectCallback::Base::Function::ICopyableCallable;
using ReportHandler = ReportCallback12f7310::Handler;

// Makes the job that connects to the notifications. Its callback calls a_handler; a_deleter destroys the callback's own copy of the handler.
template <class Handler>
inline ConnectJob1425410* MakeConnectJob(
    const Holder1305a60& a_source, void* a_unk68, const CallbackQueues& a_queues, const Handler& a_handler, void (*a_deleter)(ConnectHandler*))
{
    void* memory = gGlobalAllocFn(sizeof(ConnectJob1425410));
    return new (memory) ConnectJob1425410(a_source, a_unk68, a_queues, ConnectCallback(a_handler, a_deleter));
}

// Destroy the handlers of the first login in the callbacks that keep them.
struct LoginHandlers13a96a0
{
    static void DestroyAccountHandler(AccountHandler* a_handler);  // callee at 0x13abec0
    static void DestroySystemsHandler(SystemsHandler* a_handler);  // callee at 0x13abed0
    static void DestroyConnectHandler(ConnectHandler* a_handler);  // callee at 0x13abee0
    static void DestroyReportHandler(ReportHandler* a_handler);    // callee at 0x13abe90
};

// The same for the second login.
struct LoginHandlers1432830
{
    static void DestroyAccountHandler(AccountHandler* a_handler);  // callee at 0x14348f0
    static void DestroySystemsHandler(SystemsHandler* a_handler);  // callee at 0x1434920
    static void DestroyConnectHandler(ConnectHandler* a_handler);  // callee at 0x1434910
    static void DestroyReportHandler(ReportHandler* a_handler);    // callee at 0x1434940
};

// A login that goes on with further requests once the player is logged in. The image has two of them with the same functions; guess: that they
// share a template.
template <class Handlers>
class LoginOperation13a96a0 : public SourcedOperation13af5d0
{
public:
    // Asks for the account, for the notification systems and for a connection to the notifications, the last two only when the settings want them: nothing of this for kind 3, only the account for kind 0xB. Then starts one more request.
    void SendFollowUpRequests();  // compared: 0x13a96a0 with LoginHandlers13a96a0, 0x1432830 with LoginHandlers1432830

private:
    // Takes the reply to the request for the account.
    void HandleAccountReply(AccountCallback::Base::Params a_reply);  // callee of the handler: 0x13a5df0 in the first login, 0x1430b80 in the second
    // Record the outcome of a step. The merged units of 0x13abc50 and 0x1433f70 have them for views of the two logins.
    void OnSystemsReply(const SystemsCallback::Base::Params& a_reply);  // 0x13abce0 and 0x1434000, declared only
    void OnConnectReply(const ConnectCallback::Base::Params& a_reply);  // 0x13abc50 and 0x1433f70, declared only
    // guess: logs a result that is an error. The merged unit of 0x13aab60 has it under a name of its own.
    static void ReportResult(const ReportCallback12f7310::Params& a_reply);  // declared only; no copy of its own is known
};
