// Source exposure: mixed (the pinned image listing; merged CC0-1.0 headers Callback.h and PeerLink1284e80.h).
// Code origin: original reconstruction from the pinned image listing; the callable holder without null-clear in its destructor follows CallableHolder146f980 in unmapped/support/FreeFunction_146f980.h (CC0-1.0).
// SPDX-License-Identifier: CC0-1.0
// Function1395800, PeerBase_1395800, Peer_1395800, WeakPeer_1395800, Response_1395800, CallbackBase_1395800, CallableHolder_1395800, FunctionImpl_1395800, CallbackImpl_1395800, Callback_1395800, Handler_1395800, NameList_1395800, RequestContext_1395800, RequestMaker_1395800, HeapBlock_1395800, InlineString_1395800, Account_1395800, g_names_1395800: GUESS(low) STANDIN
// Lock, Destroy, MakeRequest, Get, Run, GetResult, Clone, MoveToHeap, Slot00, Slot01, Slot02, Slot03, Slot04, Slot05, weak, object, release, callable, storage, function, params, isFilled, owner, names, count, value, begin, end, capacityEnd, heap, length, inlineText, client40, name90, peerWeak310, unk00, unk08, unk48, unkF0, a_self, a_other, a_object, a_release, a_callable, a_deleter, a_params, a_names, a_count, a_peer, a_context, a_callback, a_code: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <memory>
#include <new>
#include <type_traits>
#include <utility>

#include "Callback.h"
#include "PeerLink1284e80.h"

struct PeerBase_1395800
{
    std::uint64_t unk00;  // 00
};

struct Peer_1395800 : PeerBase_1395800
{
};

struct WeakPeer_1395800
{
    std::shared_ptr<Peer_1395800> Lock() const;  // callee at 0x1413320

    std::weak_ptr<Peer_1395800> weak;  // 00
};
static_assert(sizeof(WeakPeer_1395800) == 0x10, "WeakPeer_1395800 size");

class Account_1395800;
struct Response_1395800;

using CallbackBase_1395800 = bnet::Callback<bnet::UniquePtr<Response_1395800>, bnet::HttpResponseInfo>;

template <class T>
class CallableHolder_1395800
{
public:
    using Release = void (*)(T*);

    CallableHolder_1395800(T* a_object, Release a_release) :
        object(a_object),
        release(a_release)
    {
    }

    CallableHolder_1395800(CallableHolder_1395800&& a_other) :
        object(a_other.object),
        release(a_other.release)
    {
        a_other.object = nullptr;
        a_other.release = nullptr;
    }

    ~CallableHolder_1395800()
    {
        if (release) {
            release(object);
        }
    }

    T*      object;   // 00
    Release release;  // 08
};
static_assert(sizeof(CallableHolder_1395800<void>) == 0x10, "CallableHolder_1395800 size");

class FunctionImpl_1395800
{
public:
    using ICopyableCallable = CallbackBase_1395800::Base::Function::ICopyableCallable;
    template <class Callable>
    using CopyableCallable = CallbackBase_1395800::Base::Function::CopyableCallable<Callable>;

    template <class Callable>
    FunctionImpl_1395800(const Callable& a_callable, CallableHolder_1395800<ICopyableCallable>::Release a_deleter) :
        callable(std::move(CallableHolder_1395800<ICopyableCallable>(
            ::new (static_cast<void*>(&storage)) CopyableCallable<Callable>(a_callable), a_deleter)))
    {
    }

    CallableHolder_1395800<ICopyableCallable> callable;  // 00
    std::aligned_storage_t<0x60, 0x08>        storage;   // 10
};
static_assert(sizeof(FunctionImpl_1395800) == 0x70, "FunctionImpl_1395800 size");

class CallbackImpl_1395800 : public bnet::BaseCallback
{
public:
    using Params = CallbackBase_1395800::Base::Params;

    template <class Callable>
    CallbackImpl_1395800(const Callable& a_callable, CallableHolder_1395800<FunctionImpl_1395800::ICopyableCallable>::Release a_deleter) :
        function(a_callable, a_deleter),
        isFilled(false)
    {
    }

    ~CallbackImpl_1395800() override = default;  // 00
    void          Run() override;                // 01
    std::uint64_t GetResult() const override;    // 02

    FunctionImpl_1395800 function;  // 008
    Params               params;    // 078
    bool                 isFilled;  // 4C8
};

class Callback_1395800 : public CallbackImpl_1395800
{
public:
    template <class Callable>
    Callback_1395800(const Callable& a_callable, CallableHolder_1395800<FunctionImpl_1395800::ICopyableCallable>::Release a_deleter) :
        CallbackImpl_1395800(a_callable, a_deleter)
    {
    }

    ~Callback_1395800() override = default;                    // 00
    virtual bnet::UniquePtr<Callback_1395800> Clone() const;   // 03
    virtual bnet::UniquePtr<Callback_1395800> MoveToHeap();    // 04
};
static_assert(offsetof(Callback_1395800, params) == 0x78, "Callback_1395800::params offset");
static_assert(sizeof(Callback_1395800) == 0x4D0, "Callback_1395800 size");

struct Handler_1395800
{
    void operator()(Callback_1395800::Params a_params);  // declared only

    static void Destroy(FunctionImpl_1395800::ICopyableCallable* a_callable);  // callee at 0x1398750

    Account_1395800* owner;  // 00
};
static_assert(sizeof(Handler_1395800) == 0x08, "Handler_1395800 size");

struct NameList_1395800
{
    NameList_1395800(const char* const* a_names, std::size_t a_count) : names(a_names), count(a_count) {}

    const char* const* names;  // 00
    std::size_t        count;  // 08
};
static_assert(sizeof(NameList_1395800) == 0x10, "NameList_1395800 size");

extern const char* const g_names_1395800[8];  // data at 0x1afe630

struct RequestContext_1395800
{
    RequestContext_1395800() : value(nullptr) {}

    void* value;  // 00
};

class RequestMaker_1395800
{
public:
    bnet::AsyncOperationProxy MakeRequest(PeerBase_1395800* a_peer, NameList_1395800 a_names,
                                          const RequestContext_1395800& a_context,
                                          Callback_1395800& a_callback);  // callee at 0x141b640
};

struct HeapBlock_1395800
{
    const char* begin;        // 00
    const char* end;          // 08
    const char* capacityEnd;  // 10
};

struct InlineString_1395800
{
    const char* Get() const { return heap.capacityEnd != heap.begin ? heap.begin : inlineText; }

    HeapBlock_1395800 heap;              // 00
    std::size_t       length;            // 18
    char              inlineText[0x40];  // 20
};

class Account_1395800
{
public:
    virtual void Slot00();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05(std::uint64_t a_code);  // 05 (0x28)

    std::uint8_t          unk08[0x38];   // 008
    RequestMaker_1395800* client40;      // 040
    std::uint8_t          unk48[0x48];   // 048
    InlineString_1395800  name90;        // 090
    std::uint8_t          unkF0[0x220];  // 0F0
    WeakPeer_1395800      peerWeak310;   // 310
};
static_assert(offsetof(Account_1395800, client40) == 0x40, "client40 offset");
static_assert(offsetof(Account_1395800, name90) == 0x90, "name90 offset");
static_assert(offsetof(Account_1395800, peerWeak310) == 0x310, "peerWeak310 offset");

// Locks the peer session and issues a name-list service request, or reports an error if the session expired.
void Function1395800(Account_1395800* a_self);  // compared: 0x1395800
