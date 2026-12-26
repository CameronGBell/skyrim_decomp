// Source exposure: binary-analysis (pinned image listing only; no community or external headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function1319c00, Proxy_1319c00, UniquePtr_1319c00, Callback_1319c00, Queues_1319c00, Request_1319c00, Client_1319c00, Context_1319c00, IsReady_12fce70, GetContext_12fc5f0, FailRequest_1319700, DeleteRequest_13193b0, g_allocFn_1319c00, ReleaseFn, Slot00, Slot08, Slot10, Vfunc08, Vfunc10, Clone, Start_1319670, MakeRequest_1319c00, number, handle0, handle1, handle2, data, release, unk00, unk08, unk000, queues, unk0000, client, a_data, a_release, a_code, a_callback, a_request, a_arg1, a_arg2, a_arg3, a_flag, a_queues: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>
#include <new>
#include <utility>

class Proxy_1319c00
{
public:
    virtual void Slot00();      // +0x00
    virtual void Slot08();      // +0x08
    virtual void Slot10();      // +0x10
    virtual ~Proxy_1319c00();   // +0x18

    std::uint64_t number;   // 08
    std::uint64_t handle0;  // 10
    std::uint64_t handle1;  // 18
    std::uint64_t handle2;  // 20
};
static_assert(sizeof(Proxy_1319c00) == 0x28, "Proxy_1319c00 size");

template <class T>
struct UniquePtr_1319c00
{
    using ReleaseFn = void (*)(void*);

    UniquePtr_1319c00(T* a_data, ReleaseFn a_release) :
        data(a_data),
        release(a_release)
    {
    }

    ~UniquePtr_1319c00()
    {
        if (release) {
            release(data);
        }
        data = nullptr;
    }

    T*        data;     // 00
    ReleaseFn release;  // 08
};
static_assert(sizeof(UniquePtr_1319c00<void>) == 0x10, "UniquePtr_1319c00 size");

class Callback_1319c00
{
public:
    virtual ~Callback_1319c00();                            // +0x00
    virtual void Vfunc08();                                 // +0x08
    virtual void Vfunc10();                                 // +0x10
    virtual UniquePtr_1319c00<Callback_1319c00> Clone() const;  // +0x18
};

struct Queues_1319c00
{
    std::uint64_t unk00;  // 00
};

class Request_1319c00
{
public:
    Request_1319c00(
        std::uint32_t a_arg1,
        std::uint32_t a_arg2,
        const void* a_arg3,
        bool a_flag,
        Queues_1319c00* const& a_queues,
        UniquePtr_1319c00<Callback_1319c00>&& a_callback);  // callee at 0x13a4ac0

    virtual ~Request_1319c00();  // +0x00

    std::uint8_t unk08[0x168];  // 008..16F
};
static_assert(sizeof(Request_1319c00) == 0x170, "Request_1319c00 size");

struct Client_1319c00
{
    Proxy_1319c00 Start_1319670(UniquePtr_1319c00<Request_1319c00>&& a_request);  // callee at 0x1319670

    std::uint8_t   unk000[0x6B0];  // 000..6AF
    Queues_1319c00 queues;         // 6B0
};
static_assert(offsetof(Client_1319c00, queues) == 0x6B0, "Client_1319c00::queues offset");

struct Context_1319c00
{
    std::uint8_t    unk0000[0x1A70];  // 0000..1A6F
    Client_1319c00* client;           // 1A70
};
static_assert(offsetof(Context_1319c00, client) == 0x1A70, "Context_1319c00::client offset");

bool             IsReady_12fce70();                                                                          // callee at 0x12fce70
Context_1319c00* GetContext_12fc5f0();                                                                       // callee at 0x12fc5f0
Proxy_1319c00    FailRequest_1319700(std::uint64_t a_code, UniquePtr_1319c00<Callback_1319c00>&& a_callback); // callee at 0x1319700
void             DeleteRequest_13193b0(void* a_request);                                                     // callee at 0x13193b0

extern void* (*g_allocFn_1319c00)(std::size_t);  // data at 0x3356368

inline UniquePtr_1319c00<Request_1319c00> MakeRequest_1319c00(
    std::uint32_t a_arg1,
    std::uint32_t a_arg2,
    const void* a_arg3,
    bool a_flag,
    UniquePtr_1319c00<Callback_1319c00>&& a_callback)
{
    Queues_1319c00* const queues = &GetContext_12fc5f0()->client->queues;
    void* const memory = g_allocFn_1319c00(sizeof(Request_1319c00));
    return UniquePtr_1319c00<Request_1319c00>(
        new (memory) Request_1319c00(a_arg1, a_arg2, a_arg3, a_flag, queues, std::move(a_callback)),
        &DeleteRequest_13193b0);
}

Proxy_1319c00 Function1319c00(
    std::uint32_t a_arg1,
    std::uint32_t a_arg2,
    const void* a_arg3,
    bool a_flag,
    const Callback_1319c00& a_callback);  // compared: 0x1319c00
