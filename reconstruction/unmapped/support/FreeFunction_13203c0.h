// Source exposure: mixed (the pinned image listing, its strings and its RTTI).
// Code origin: written from the pinned image listing; the client, the callback's holder and the session lookup are included from FreeFunction_13126d0.h.
// SPDX-License-Identifier: CC0-1.0
// Function13203c0, Operation_13b04f0, DeleteOperation_131d470, Function1320cc0, Operation_13b1120, DeleteOperation_131d4b0, Function1322060, Operation_13ca480, DeleteOperation_131d630, Function1322900, Operation_13b2530, DeleteOperation_131d730, Function13241d0, Operation_13cadd0, DeleteOperation_131d8f0: GUESS(low) STANDIN
// Response13203c0, Callback13203c0, OperationHead13203c0, Input13203c0, Fail_131f0b0, FailWithoutSession13203c0, CloneForSession13203c0, MakeOwned13203c0: GUESS(low) STANDIN
// Slot1, Slot2, Clone, unk0000, unk008, unk128, session, result, memory, callback, kNotReady, kNoSession, Args, T: GUESS(low)
// a_session, a_input, a_callback, a_client, a_settings, a_release, a_args, a_error: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <memory>
#include <new>
#include <utility>

#include "FreeFunction_13126d0.h"

// A callback that has been cloned for one request, with the session it belongs to.
struct Response13203c0
{
    std::uint8_t  unk0000[0x19E8];  // 0000
    std::uint64_t session;          // 19E8
};
static_assert(offsetof(Response13203c0, session) == 0x19E8, "session offset");

// Receives the outcome of a request.
class Callback13203c0
{
public:
    virtual ~Callback13203c0();                               // 00
    virtual void Slot1();                                     // 01
    virtual void Slot2();                                     // 02
    virtual UniquePtr13126d0<Response13203c0> Clone() const;  // 03
};

// What the caller passes to the operation. Only its address is used.
struct Input13203c0;

// The first part of these operations. Only its size is known.
class OperationHead13203c0 : public OperationBase
{
public:
    std::uint8_t unk008[0x118];  // 008
};
static_assert(sizeof(OperationHead13203c0) == 0x120, "OperationHead13203c0 size");

// One kind of operation for a session. The members behind the second base are unknown.
class Operation_13b04f0 : public OperationHead13203c0, public AsyncOperation
{
public:
    Operation_13b04f0(std::shared_ptr<Session> a_session, const Input13203c0* a_input, ClientPart8* a_client, const SettingsRef& a_settings, UniquePtr13126d0<Response13203c0>&& a_callback);  // 0x13b04f0, declared only

    std::uint8_t unk128[0x90];  // 128
};
static_assert(sizeof(Operation_13b04f0) == 0x1B8, "Operation_13b04f0 size");
void DeleteOperation_131d470(void* a_operation);  // callee at 0x131d470

// One kind of operation for a session. The members behind the second base are unknown.
class Operation_13b1120 : public OperationHead13203c0, public AsyncOperation
{
public:
    Operation_13b1120(std::shared_ptr<Session> a_session, const Input13203c0* a_input, ClientPart8* a_client, const SettingsRef& a_settings, UniquePtr13126d0<Response13203c0>&& a_callback);  // 0x13b1120, declared only

    std::uint8_t unk128[0x90];  // 128
};
static_assert(sizeof(Operation_13b1120) == 0x1B8, "Operation_13b1120 size");
void DeleteOperation_131d4b0(void* a_operation);  // callee at 0x131d4b0

// One kind of operation for a session. The members behind the second base are unknown.
class Operation_13ca480 : public OperationHead13203c0, public AsyncOperation
{
public:
    Operation_13ca480(std::shared_ptr<Session> a_session, const Input13203c0* a_input, ClientPart8* a_client, const SettingsRef& a_settings, UniquePtr13126d0<Response13203c0>&& a_callback);  // 0x13ca480, declared only

    std::uint8_t unk128[0x90];  // 128
};
static_assert(sizeof(Operation_13ca480) == 0x1B8, "Operation_13ca480 size");
void DeleteOperation_131d630(void* a_operation);  // callee at 0x131d630

// One kind of operation for a session. The members behind the second base are unknown.
class Operation_13b2530 : public OperationHead13203c0, public AsyncOperation
{
public:
    Operation_13b2530(std::shared_ptr<Session> a_session, const Input13203c0* a_input, ClientPart8* a_client, const SettingsRef& a_settings, UniquePtr13126d0<Response13203c0>&& a_callback);  // 0x13b2530, declared only

    std::uint8_t unk128[0x90];  // 128
};
static_assert(sizeof(Operation_13b2530) == 0x1B8, "Operation_13b2530 size");
void DeleteOperation_131d730(void* a_operation);  // callee at 0x131d730

// One kind of operation for a session. The members behind the second base are unknown.
class Operation_13cadd0 : public OperationHead13203c0, public AsyncOperation
{
public:
    Operation_13cadd0(std::shared_ptr<Session> a_session, const Input13203c0* a_input, ClientPart8* a_client, const SettingsRef& a_settings, UniquePtr13126d0<Response13203c0>&& a_callback);  // 0x13cadd0, declared only

    std::uint8_t unk128[0x90];  // 128
};
static_assert(sizeof(Operation_13cadd0) == 0x1B8, "Operation_13cadd0 size");
void DeleteOperation_131d8f0(void* a_operation);  // callee at 0x131d8f0

// The results for a client that is not ready and for a session that is not known.
constexpr std::uint64_t kNotReady = 0x1000000000006;
constexpr std::uint64_t kNoSession = 0x3000000000000;

// Reports a_error to the callback and returns a proxy for the failed request.
Obj13109a0 Fail_131f0b0(std::uint64_t a_error, UniquePtr13126d0<Response13203c0>&& a_callback);  // callee at 0x131f0b0

// Reports that the session is not known.
inline Obj13109a0 FailWithoutSession13203c0(UniquePtr13126d0<Response13203c0>&& a_callback)
{
    return Fail_131f0b0(kNoSession, std::move(a_callback));
}

// Clones the callback and notes the session it belongs to.
inline UniquePtr13126d0<Response13203c0> CloneForSession13203c0(const Callback13203c0& a_callback, std::uint64_t a_session)
{
    UniquePtr13126d0<Response13203c0> result = a_callback.Clone();
    result.data->session = a_session;
    return result;
}

// Makes an object in memory from the installed allocator. The function that deletes it goes with it.
template <class T, class... Args>
UniquePtr13126d0<T> MakeOwned13203c0(void (*a_release)(void*), Args&&... a_args)
{
    void* memory = gGlobalAllocFn(sizeof(T));
    return UniquePtr13126d0<T>(new (memory) T(std::forward<Args>(a_args)...), a_release);
}

Obj13109a0 Function13203c0(std::uint64_t a_session, const Input13203c0* a_input, const Callback13203c0& a_callback);  // compared: 0x13203c0
Obj13109a0 Function1320cc0(std::uint64_t a_session, const Input13203c0* a_input, const Callback13203c0& a_callback);  // compared: 0x1320cc0
Obj13109a0 Function1322060(std::uint64_t a_session, const Input13203c0* a_input, const Callback13203c0& a_callback);  // compared: 0x1322060
Obj13109a0 Function1322900(std::uint64_t a_session, const Input13203c0* a_input, const Callback13203c0& a_callback);  // compared: 0x1322900
Obj13109a0 Function13241d0(std::uint64_t a_session, const Input13203c0* a_input, const Callback13203c0& a_callback);  // compared: 0x13241d0
