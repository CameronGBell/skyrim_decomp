// Source exposure: mixed (the pinned image listing, its strings and its RTTI).
// Code origin: written from the pinned image listing; the request hand-over is adapted from this project's own reconstruction of 0x12f1960 (unmapped/support/FreeFunction_12f1960), which was not merged when this was written. The body is that of 0x13126d0 (unmapped/support/FreeFunction_13126d0) for another request.
// Adapted bodies: the compared body, from unmapped/support/FreeFunction_13126d0.cpp (this project, CC0-1.0)
// SPDX-License-Identifier: CC0-1.0
// bnet::UniquePtr, bnet::Callback: EXE_RTTI; class names only
// Function1313330, UniquePtr1313330, Response1313330, Callback1313330, Session: GUESS(low) STANDIN
// a_amount, a_currencyId: GUESS(low); after the field names that the constructor at 0x13a38e0 writes them under
// NoOption1313330, Request_13a38e0, Client1313330, Context1313330, New1313330, CloneForSession1313330: GUESS(low) STANDIN
// Slot1, Slot2, Clone, Unk_03, Unk_04, Submit_13485b0, IsReady_12fce70, FindSession_13050d0, GetContext_12fc5f0, Fail_13109a0, DeleteRequest_130f9c0, g_noSession_3358030: GUESS(low)
// data, release, session, client, value, engaged, unk000, unk078, unk080, text, unk0000, unk1A53, unk1A55, started, stopped: GUESS(low)
// Obj13109a0, FixedText, gGlobalAllocFn, ServiceRequest, ServiceRequestBase: GUESS(low) STANDIN; declared in the included headers
#pragma once

#include <cstddef>
#include <cstdint>
#include <memory>
#include <new>
#include <utility>

#include "FreeFunction_14261c0.h"
#include "Obj13109a0.h"
#include "ServiceRequest.h"

// An owned object and the function that releases it. Moving hands both over; the destructor
// runs the function once.
template <class T>
class UniquePtr1313330
{
public:
    using Release = void (*)(void*);

    UniquePtr1313330(T* a_data, Release a_release) :
        data(a_data),
        release(a_release)
    {}

    UniquePtr1313330(UniquePtr1313330&& a_other) noexcept :
        data(a_other.data),
        release(a_other.release)
    {
        a_other.data = nullptr;
        a_other.release = nullptr;
    }

    // Takes over an object held by a pointer to a derived class.
    template <class U>
    UniquePtr1313330(UniquePtr1313330<U>&& a_other) noexcept :
        data(a_other.data),
        release(a_other.release)
    {
        a_other.data = nullptr;
        a_other.release = nullptr;
    }

    ~UniquePtr1313330()
    {
        if (release) {
            release(data);
        }
        data = nullptr;
    }

    T*      data;     // 00
    Release release;  // 08
};

// A callback that has been cloned for one request. It also holds the response that the request fills in.
struct Response1313330
{
    std::uint8_t     unk000[0x78];   // 000
    std::int64_t     unk078;         // 078
    std::uint8_t     unk080[0x230];  // 080
    FixedText<0x200> text;           // 2B0
    std::uint64_t    session;        // 4C0
};
static_assert(offsetof(Response1313330, text) == 0x2B0, "text offset");
static_assert(offsetof(Response1313330, session) == 0x4C0, "session offset");

// Receives the outcome of a request.
class Callback1313330
{
public:
    virtual ~Callback1313330();             // 00
    virtual void Slot1();                   // 08
    virtual void Slot2();                   // 10
    virtual UniquePtr1313330<Response1313330> Clone() const;  // 18
};

class Session;

// guess: an optional one-byte setting; this function always leaves it out.
struct NoOption1313330
{
    NoOption1313330() :
        engaged(false)
    {}

    NoOption1313330(const NoOption1313330& a_other) :
        engaged(false)
    {
        if (a_other.engaged) {
            value = a_other.value;
            engaged = true;
        }
    }

    ~NoOption1313330()
    {
        if (engaged) {
            engaged = false;
        }
    }

    std::uint8_t value;    // 00
    bool         engaged;  // 01
};

// The request. Its constructor keeps the callback as the response that the request fills in.
class Request_13a38e0 : public ServiceRequest<Response1313330>
{
public:
    Request_13a38e0(std::shared_ptr<Session> a_session, std::uint64_t a_amount, std::uint64_t a_currencyId, NoOption1313330 a_option, UniquePtr1313330<Response1313330>&& a_callback);  // 0x13a38e0, declared only
    ~Request_13a38e0() override;  // 00
    void Unk_03() override;      // 03
    void Unk_04() override;      // 04
};
static_assert(sizeof(Request_13a38e0) == 0x23040, "Request_13a38e0 size");

class Client1313330
{
public:
    Obj13109a0 Submit_13485b0(UniquePtr1313330<ServiceRequestBase>&& a_request);
};

// The object the whole service hangs on.
struct Context1313330
{
    std::uint8_t   unk0000[0x1A52];  // 0000
    std::uint8_t   started;          // 1A52; IsReady_12fce70 wants it set
    std::uint8_t   unk1A53;          // 1A53
    std::uint8_t   stopped;          // 1A54; IsReady_12fce70 wants it clear
    std::uint8_t   unk1A55[0x1B];    // 1A55
    Client1313330* client;           // 1A70
};
static_assert(offsetof(Context1313330, started) == 0x1A52, "started offset");
static_assert(offsetof(Context1313330, stopped) == 0x1A54, "stopped offset");
static_assert(offsetof(Context1313330, client) == 0x1A70, "client offset");

// guess: what a failed session lookup is compared with.
extern std::shared_ptr<Session> g_noSession_3358030;

bool IsReady_12fce70();
Context1313330* GetContext_12fc5f0();
std::shared_ptr<Session> FindSession_13050d0(std::uint64_t a_session);
void DeleteRequest_130f9c0(void* a_request);

// Reports a_error to the callback and returns a handle for the failed request.
// guess: Obj13109a0.h, which knows no caller, has a pointer in place of the error code and a neutral type for the callback.
Obj13109a0 Fail_13109a0(std::uint64_t a_error, UniquePtr1313330<Response1313330>&& a_callback);

// Makes an object in memory from the installed allocator.
template <class T, class... Args>
T* New1313330(Args&&... a_args)
{
    void* memory = gGlobalAllocFn(sizeof(T));
    return new (memory) T(std::forward<Args>(a_args)...);
}

// Clones the callback and notes the session it belongs to.
inline UniquePtr1313330<Response1313330> CloneForSession1313330(const Callback1313330& a_callback, std::uint64_t a_session)
{
    UniquePtr1313330<Response1313330> result = a_callback.Clone();
    result.data->session = a_session;
    return result;
}

Obj13109a0 Function1313330(std::uint64_t a_session, std::uint64_t a_amount, std::uint64_t a_currencyId, const Callback1313330& a_callback);  // compared: 0x1313330
