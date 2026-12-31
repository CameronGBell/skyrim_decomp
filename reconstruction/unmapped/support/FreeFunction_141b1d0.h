// Source exposure: mixed (type names and CrashLogger PDB names through included headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; queue dispatch follows RelayComposite1421720::CallbackQueues1421720::Add (unmapped/support/RelayComposite1421720.h, CC0-1.0).
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: CallbackQueues_141b1d0::Add from CallbackQueues1421720::Add in unmapped/support/RelayComposite1421720.h (CC0-1.0); bnet::UniquePtr in unmapped/support/UniquePtr.h.
// Function141b1d0, Response_141b1d0, ResponseText_141b1d0, HttpInfo_141b1d0, Params_141b1d0, BaseCallback_141b1d0, Callback_141b1d0, QueueLock_141b1d0, CallbackList_141b1d0, CallbackQueue_141b1d0, CallbackQueuePair_141b1d0, CallbackQueues_141b1d0, ServiceTarget_141b1d0, GlobalHub_141b1d0, Proxy_141b1d0, GetGlobalHub_141b1d0: GUESS(low) STANDIN
// CriticalSection, GrowthAllocator, bnet::UniquePtr: from bscore/BSThread_ce3fe0.h, unmapped/support/GrowthAllocator.h and unmapped/support/UniquePtr.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>
#include <utility>
#include <vector>

#include "../../bscore/BSThread_ce3fe0.h"
#include "GrowthAllocator.h"
#include "UniquePtr.h"

struct Response_141b1d0;

struct ResponseText_141b1d0
{
    void Assign(const char* a_text, std::size_t a_length);  // callee at 0x128baf0

    // noexcept matches the verified terminate unwind state (state 0 -> -1) around Assign in 0x141b1d0.
    ResponseText_141b1d0& operator=(ResponseText_141b1d0&& a_other) noexcept
    {
        length = 0;
        text[0] = 0;
        Assign(a_other.text, a_other.length);
        a_other.length = 0;
        a_other.text[0] = 0;
        return *this;
    }

    std::uint64_t unk000;       // 000
    std::size_t   length;       // 008
    char          text[0x200];  // 010
};
static_assert(sizeof(ResponseText_141b1d0) == 0x210, "ResponseText_141b1d0 size");

struct HttpInfo_141b1d0
{
    HttpInfo_141b1d0& operator=(HttpInfo_141b1d0&& a_other) noexcept = default;

    std::int32_t         httpStatus;    // 000
    std::int32_t         platformCode;  // 004
    ResponseText_141b1d0 first;         // 008
    ResponseText_141b1d0 second;        // 218
};
static_assert(offsetof(HttpInfo_141b1d0, second) == 0x218, "HttpInfo_141b1d0::second offset");
static_assert(sizeof(HttpInfo_141b1d0) == 0x428, "HttpInfo_141b1d0 size");

struct Params_141b1d0
{
    Params_141b1d0& operator=(Params_141b1d0&& a_other) noexcept = default;

    std::uint64_t                   requestId;  // 000
    bnet::UniquePtr<Response_141b1d0> response; // 008
    std::uint64_t                   result;     // 018
    HttpInfo_141b1d0                info;       // 020
    void*                           service;    // 448
};
static_assert(offsetof(Params_141b1d0, info) == 0x020, "Params_141b1d0::info offset");
static_assert(offsetof(Params_141b1d0, service) == 0x448, "Params_141b1d0::service offset");

class BaseCallback_141b1d0
{
public:
    virtual ~BaseCallback_141b1d0();  // 00
    virtual void Run() = 0;           // 01
};

class Callback_141b1d0 : public BaseCallback_141b1d0
{
public:
    std::uint8_t   unk08[0x70];  // 008
    Params_141b1d0 params;       // 078
};
static_assert(offsetof(Callback_141b1d0, params) == 0x078, "Callback_141b1d0::params offset");

class QueueLock_141b1d0
{
public:
    void Enter();  // callee at 0x12ed490
    void Leave();  // callee at 0x12ed4a0

    CriticalSection section;  // 00
};
static_assert(sizeof(QueueLock_141b1d0) == 0x28, "QueueLock_141b1d0 size");

using CallbackList_141b1d0 = std::vector<bnet::UniquePtr<BaseCallback_141b1d0>, GrowthAllocator<bnet::UniquePtr<BaseCallback_141b1d0>>>;

struct CallbackQueue_141b1d0
{
    QueueLock_141b1d0    lock;     // 00
    CallbackList_141b1d0 waiting;  // 28
};
static_assert(sizeof(CallbackQueue_141b1d0) == 0x40, "CallbackQueue_141b1d0 size");

struct CallbackQueuePair_141b1d0
{
    std::uint64_t         unk00;      // 00
    std::int32_t          active;     // 08
    CallbackQueue_141b1d0 queues[2];  // 10
};
static_assert(offsetof(CallbackQueuePair_141b1d0, queues) == 0x10, "CallbackQueuePair_141b1d0::queues offset");

class CallbackQueues_141b1d0
{
public:
    void Add(bnet::UniquePtr<BaseCallback_141b1d0>&& a_callback)
    {
        CallbackQueuePair_141b1d0* const target = pair;
        if (target) {
            QueueLock_141b1d0& first = target->queues[0].lock;
            first.Enter();
            QueueLock_141b1d0& second = target->queues[1].lock;
            second.Enter();

            CallbackQueue_141b1d0& queue = target->queues[target->active];
            queue.lock.Enter();
            queue.waiting.push_back(std::move(a_callback));
            queue.lock.Leave();

            second.Leave();
            first.Leave();
        } else {
            a_callback->Run();
        }
    }

    CallbackQueuePair_141b1d0* pair;  // 00
};

class ServiceTarget_141b1d0
{
public:
    void Invoke();  // callee at 0x12fcac0
};

struct GlobalHub_141b1d0
{
    std::uint8_t           unk0000[0x1A70];  // 0000
    ServiceTarget_141b1d0* target;           // 1A70
};
static_assert(offsetof(GlobalHub_141b1d0, target) == 0x1A70, "GlobalHub_141b1d0::target offset");

GlobalHub_141b1d0* GetGlobalHub_141b1d0();  // callee at 0x12fc5f0

struct Proxy_141b1d0
{
    void OnSuccess(const bnet::UniquePtr<Response_141b1d0>& a_response);  // callee at 0x141b8b0

    std::uint64_t                    unk00;     // 00
    CallbackQueues_141b1d0           queues;    // 08
    bnet::UniquePtr<Callback_141b1d0> callback; // 10
};
static_assert(offsetof(Proxy_141b1d0, queues) == 0x08, "Proxy_141b1d0::queues offset");
static_assert(offsetof(Proxy_141b1d0, callback) == 0x10, "Proxy_141b1d0::callback offset");

void Function141b1d0(Proxy_141b1d0* a_proxy, Params_141b1d0&& a_params);  // compared: 0x141b1d0
