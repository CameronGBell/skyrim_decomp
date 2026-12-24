// Source exposure: mixed (the executable's run-time type information; the pinned image listing).
// Code origin: written from the pinned image listing; the hand-over of a failed request is adapted from the merged unit unmapped/support/Obj12da3f0 (0x12da3f0).
// Adapted bodies: ~UniquePtr, the moves of UniquePtr and FailRequest, from Holder12da3f0 and Function12da3f0 in unmapped/support/Obj12da3f0 (CC0-1.0).
// SPDX-License-Identifier: CC0-1.0
// bnet::UniquePtr, bnet::BaseCallback, bnet::Callback, bnet::AsyncOperationProxy, bnet::HttpResponseInfo: STANDIN EXE_RTTI; partial views, the members are not named there
// UniquePtr::Release, data, release, Run, GetResult, Clone, unk008, requestId, response, result, number, handle, slot0, slot1, slot2: GUESS(low)
// CallbackQueues, CallbackQueues::Add, queues, GetCallbackQueues_133f250, FailRequest, MakeRequest: GUESS(low) STANDIN
// RequestClient, Submit_13485b0, ServiceContext, unk0000, client, IsReady_12fce70, GetContext_12fc5f0, kNotReady: GUESS(low) STANDIN
// Function12e1aa0, Request12e1aa0, Params12e1aa0, Response12e1aa0, DeleteRequest_12d7140, a_params, a_callback: GUESS(low)
// AsyncOperationHandle, ServiceRequest, ServiceRequestBase, Response1355b70, gGlobalAllocFn: declared and labelled in the included headers
#pragma once

#include <cstddef>
#include <cstdint>
#include <new>
#include <utility>

#include "../../bsmain/AsyncOperationProxy_1290ca0.h"
#include "FreeFunction_14261c0.h"
#include "ServiceRequest_1355b70.h"

namespace bnet {

// An object and the function that releases it. Moving hands both over; the destructor runs the function once.
template <class T>
class UniquePtr
{
public:
    using Release = void (*)(void*);

    UniquePtr(T* a_data, Release a_release) :
        data(a_data),
        release(a_release)
    {
    }

    UniquePtr(UniquePtr&& a_other) noexcept :
        data(a_other.data),
        release(a_other.release)
    {
        a_other.data = nullptr;
        a_other.release = nullptr;
    }

    // Takes over an object held by a pointer to a derived class.
    template <class U>
    UniquePtr(UniquePtr<U>&& a_other) noexcept :
        data(a_other.data),
        release(a_other.release)
    {
        a_other.data = nullptr;
        a_other.release = nullptr;
    }

    ~UniquePtr()
    {
        if (release) {
            release(data);
        }
        data = nullptr;
    }

    T*      data;     // 00
    Release release;  // 08
};

class HttpResponseInfo;

class BaseCallback
{
public:
    virtual ~BaseCallback();                  // 00
    virtual void          Run() = 0;          // 01
    virtual std::uint64_t GetResult() const;  // 02
};

// Receives the outcome of a request. Only the first values that it is called with are declared here.
template <class Response, class Info>
class Callback : public BaseCallback
{
public:
    virtual UniquePtr<Callback> Clone() const;  // 03; copies the callback to the heap

    std::uint8_t        unk008[0x70];  // 08; the function to call
    std::uint64_t       requestId;     // 78
    Response            response;      // 80
    std::uint64_t       result;        // 90; zero is success
};

// Stands for a request that was started. The merged AsyncOperationProxy has the same layout, but neither the
// constructor from a result nor a usable type for the number at 0x08.
class AsyncOperationProxy
{
public:
    explicit AsyncOperationProxy(std::uint64_t a_result);  // callee at 0x12ed530
    virtual void slot0();                                  // 00
    virtual void slot1();                                  // 01
    virtual void slot2();                                  // 02
    virtual ~AsyncOperationProxy();                        // 03; callee at 0x1281f80

    std::uint64_t        number;  // 08; every proxy gets its own
    AsyncOperationHandle handle;  // 10
};
static_assert(offsetof(AsyncOperationProxy, number) == 0x8, "AsyncOperationProxy::number offset");
static_assert(sizeof(AsyncOperationProxy) == 0x28, "AsyncOperationProxy size");

}  // namespace bnet

// The queues that hold callbacks until they are run; the pointer is null when the service is not ready.
class CallbackQueues
{
public:
    explicit CallbackQueues(void* a_queues) :
        queues(a_queues)
    {
    }

    void Add(bnet::UniquePtr<bnet::BaseCallback>&& a_callback);  // callee at 0x12dd9e0

    void* queues;  // 00
};

CallbackQueues GetCallbackQueues_133f250();  // callee at 0x133f250

// The client that sends the requests.
class RequestClient
{
public:
    bnet::AsyncOperationProxy Submit_13485b0(bnet::UniquePtr<ServiceRequestBase>&& a_request);  // callee at 0x13485b0
};

// The object that holds the state of the online service.
struct ServiceContext
{
    std::uint8_t   unk0000[0x1A70];  // 0000
    RequestClient* client;           // 1A70
};
static_assert(offsetof(ServiceContext, client) == 0x1A70, "ServiceContext::client offset");

bool            IsReady_12fce70();     // callee at 0x12fce70
ServiceContext* GetContext_12fc5f0();  // callee at 0x12fc5f0; the merged StaticDataReaders.h has it return a number

// The result of a request that was made before the service was ready.
constexpr std::uint64_t kNotReady = 0x1000000000006;

// Makes a proxy for a request that failed, and queues its callback with the result and the proxy's number.
template <class Callback>
bnet::AsyncOperationProxy FailRequest(std::uint64_t a_result, bnet::UniquePtr<Callback>&& a_callback)
{
    bnet::AsyncOperationProxy proxy(a_result);
    a_callback.data->result = a_result;
    const std::uint64_t number = proxy.number;
    a_callback.data->requestId = number;
    bnet::UniquePtr<bnet::BaseCallback> callback(std::move(a_callback));
    GetCallbackQueues_133f250().Add(std::move(callback));
    return proxy;
}

// Makes a request in memory from the library's hook. The function that deletes it goes with it.
template <class Request, class Params, class Callback>
bnet::UniquePtr<Request> MakeRequest(const Params& a_params, bnet::UniquePtr<Callback>&& a_callback, void (*a_release)(void*))
{
    void* memory = gGlobalAllocFn(sizeof(Request));
    return bnet::UniquePtr<Request>(new (memory) Request(a_params, std::move(a_callback)), a_release);
}

struct Params12e1aa0;
class Response12e1aa0;
using Callback12e1aa0 = bnet::Callback<bnet::UniquePtr<Response12e1aa0>, bnet::HttpResponseInfo>;
static_assert(offsetof(Callback12e1aa0, requestId) == 0x78, "Callback::requestId offset");
static_assert(offsetof(Callback12e1aa0, result) == 0x90, "Callback::result offset");

// The request object. It keeps the callback in the members that ServiceRequest.h calls response and release.
// Response1355b70 is another partial view of the callback, with what the request itself reads.
class Request12e1aa0 : public ServiceRequest<Response1355b70>
{
public:
    Request12e1aa0(const Params12e1aa0& a_params, bnet::UniquePtr<Callback12e1aa0>&& a_callback);  // callee at 0x13554a0
    ~Request12e1aa0() override;  // 00
    void Unk_03() override;      // 03
    void Unk_04() override;      // 04
};
static_assert(sizeof(Request12e1aa0) == 0x23040, "Request12e1aa0 size");

// Destroys the request and frees it. The merged ConditionalVirtualCall.h declares it for an unnamed stand-in class.
void DeleteRequest_12d7140(void* a_request);  // callee at 0x12d7140

bnet::AsyncOperationProxy Function12e1aa0(const Params12e1aa0& a_params, const Callback12e1aa0& a_callback);  // compared: 0x12e1aa0
