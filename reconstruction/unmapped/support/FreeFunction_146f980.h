// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (the pinned image listing; merged CC0-1.0 headers Callback.h, InlineReplyText_145df90.h and Owner130ae00_130ae00.h).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: OperationLink146f980::operator= adapted from AsyncOperationLink_12ed570::AsyncOperationLink_12ed570 in reconstruction/unmapped/support/AsyncOperationProxy_12ed570.h:97.
// Function146f980, Job146f980, Sender146f980, Reply146f980, CallbackBase146f980, CallbackImpl146f980, Callback146f980, FunctionImpl146f980, CallableHolder146f980, PayloadView146f980, PayloadBuffer146f980, DispatchArg146f980, LinkedOperation146f980, OperationLink146f980, OperationProxy146f980, SendId146f980, MakePayloadView146f980: GUESS(low) STANDIN
// Slot00, Slot01, Slot02, Slot03, Slot04, Slot05, Destroy, Detach, Data, Run, GetResult, Clone, MoveToHeap, Release, a_self, a_other, a_sender, a_payload, a_context, a_arg, a_callback, a_callable, a_deleter, a_object, a_release, a_params, a_result, guard, owner, sender, context, payload, operation, peer, lock, number, link, heap, length, inlineBuf, data, object, release, callable, storage, function, params, isFilled, unk00, unk08, unk10, unk90: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <memory>
#include <new>
#include <type_traits>
#include <utility>
#include <vector>

#include "Callback.h"
#include "InlineReplyText_145df90.h"
#include "Owner130ae00_130ae00.h"

struct Sender146f980;
class Job146f980;
struct OperationLink146f980;

using CallbackBase146f980 = bnet::Callback<bnet::EmptyReply1302780, bnet::InlineReplyText<0x200>>;

template <class T>
class CallableHolder146f980
{
public:
    using Release = void (*)(T*);

    CallableHolder146f980(T* a_object, Release a_release) :
        object(a_object),
        release(a_release)
    {
    }

    CallableHolder146f980(CallableHolder146f980&& a_other) :
        object(a_other.object),
        release(a_other.release)
    {
        a_other.object = nullptr;
        a_other.release = nullptr;
    }

    ~CallableHolder146f980()
    {
        if (release) {
            release(object);
        }
    }

    T*      object;   // 00
    Release release;  // 08
};

class FunctionImpl146f980
{
public:
    using ICopyableCallable = CallbackBase146f980::Base::Function::ICopyableCallable;
    template <class Callable>
    using CopyableCallable = CallbackBase146f980::Base::Function::CopyableCallable<Callable>;

    template <class Callable>
    FunctionImpl146f980(const Callable& a_callable, CallableHolder146f980<ICopyableCallable>::Release a_deleter) :
        callable(std::move(CallableHolder146f980<ICopyableCallable>(
            ::new (static_cast<void*>(&storage)) CopyableCallable<Callable>(a_callable), a_deleter)))
    {
    }

    CallableHolder146f980<ICopyableCallable> callable;  // 00
    std::aligned_storage_t<0x60, 0x08>       storage;   // 10
};
static_assert(sizeof(FunctionImpl146f980) == 0x70, "FunctionImpl146f980 size");

class CallbackImpl146f980 : public bnet::BaseCallback
{
public:
    using Params = CallbackBase146f980::Params;

    template <class Callable>
    CallbackImpl146f980(const Callable& a_callable, CallableHolder146f980<FunctionImpl146f980::ICopyableCallable>::Release a_deleter) :
        function(a_callable, a_deleter),
        isFilled(false)
    {
    }

    ~CallbackImpl146f980() override = default;  // 00
    void          Run() override;               // 01
    std::uint64_t GetResult() const override;   // 02

    FunctionImpl146f980 function;  // 008
    Params              params;    // 078
    bool                isFilled;  // 2B8
};

class Callback146f980 : public CallbackImpl146f980
{
public:
    template <class Callable>
    Callback146f980(const Callable& a_callable, CallableHolder146f980<FunctionImpl146f980::ICopyableCallable>::Release a_deleter) :
        CallbackImpl146f980(a_callable, a_deleter)
    {
    }

    ~Callback146f980() override = default;                   // 00
    virtual bnet::UniquePtr<Callback146f980> Clone() const;  // 03
    virtual bnet::UniquePtr<Callback146f980> MoveToHeap();   // 04
};
static_assert(offsetof(Callback146f980, params) == 0x78, "Callback146f980::params offset");
static_assert(sizeof(Callback146f980) == 0x2C0, "Callback146f980 size");

struct Reply146f980
{
    void operator()(Callback146f980::Params a_params);  // declared only

    static void Destroy(FunctionImpl146f980::ICopyableCallable* a_callable);  // callee at 0x146fd10, declared only

    Job146f980* owner;  // 00
};
static_assert(sizeof(Reply146f980) == 0x08, "Reply146f980 size");

struct PayloadView146f980
{
    const char* data;    // 00
    std::size_t length;  // 08
};
static_assert(sizeof(PayloadView146f980) == 0x10, "PayloadView146f980 size");

struct DispatchArg146f980
{
    void* unk00;  // 00
};

struct PayloadBuffer146f980
{
    const char* Data() const
    {
        return !heap.empty() ? heap.data() : inlineBuf;
    }

    std::vector<char, bnet::impl::StdAllocator<char>> heap;             // 00
    std::size_t                                       length;           // 18
    char                                              inlineBuf[0x40];  // 20
};

struct LinkedOperation146f980
{
    void*                 unk00;   // 00
    std::int64_t          number;  // 08
    OperationLink146f980* link;    // 10
};

struct OperationLink146f980
{
    ~OperationLink146f980() { Detach(); }
    void Detach();  // callee at 0x1284e80

    // Takes over another link under its shared lock.
    // noexcept: GUESS(low); 0x146f980 has verified __std_terminate unwind state 3 ([379, 449]) covering this move-assignment.
    OperationLink146f980& operator=(OperationLink146f980&& a_other) noexcept
    {
        Detach();
        SharedLock130ae00 guard(a_other.lock);
        lock = a_other.lock;
        peer = a_other.peer;
        unk10 = a_other.unk10;
        if (peer) {
            peer->link = this;
        }
        a_other.unk10 = nullptr;
        a_other.peer = nullptr;
        a_other.lock = nullptr;
        return *this;
    }

    LinkedOperation146f980* peer;   // 00
    SharedState130ae00*     lock;   // 08
    void*                   unk10;  // 10
};
static_assert(sizeof(OperationLink146f980) == 0x18, "OperationLink146f980 size");

class OperationProxy146f980
{
public:
    virtual void          Slot00();                      // 00
    virtual float         Slot01();                      // 01
    virtual std::uint64_t Slot02();                      // 02
    virtual ~OperationProxy146f980() = default;          // 03

    // noexcept: GUESS(low); 0x146f980 has verified __std_terminate unwind state 3 ([379, 449]) covering this move-assignment.
    OperationProxy146f980& operator=(OperationProxy146f980&& a_other) noexcept
    {
        number = a_other.number;
        a_other.number = -1;
        link = std::move(a_other.link);
        return *this;
    }

    std::int64_t         number;  // 08
    OperationLink146f980 link;    // 10
};
static_assert(sizeof(OperationProxy146f980) == 0x28, "OperationProxy146f980 size");

class Job146f980
{
public:
    virtual ~Job146f980();                      // 00
    virtual std::int32_t Slot01();              // 01
    virtual void         Slot02();              // 02
    virtual void         Slot03();              // 03
    virtual void         Slot04();              // 04
    virtual void         Slot05(std::uint64_t a_result);  // 05

    std::uint64_t                unk08[2];      // 008
    std::weak_ptr<Sender146f980> sender;        // 018
    void*                        context;       // 028
    PayloadBuffer146f980         payload;       // 030
    std::uint8_t                 unk90[0x300];  // 090
    OperationProxy146f980        operation;     // 390
};
static_assert(offsetof(Job146f980, sender) == 0x18, "Job146f980::sender offset");
static_assert(offsetof(Job146f980, context) == 0x28, "Job146f980::context offset");
static_assert(offsetof(Job146f980, payload) == 0x30, "Job146f980::payload offset");
static_assert(offsetof(Job146f980, operation) == 0x390, "Job146f980::operation offset");

inline PayloadView146f980 MakePayloadView146f980(const PayloadBuffer146f980& a_payload)
{
    const std::size_t length = a_payload.length;
    return { a_payload.Data(), length };
}

OperationProxy146f980 SendId146f980(Sender146f980* a_sender, const PayloadView146f980& a_payload, void* a_context,
    DispatchArg146f980* a_arg, Callback146f980* a_callback);  // callee at 0x1389f30

// Lock the weak sender and dispatch the queued payload or fail with the disconnected result code.
void Function146f980(Job146f980* a_self);
