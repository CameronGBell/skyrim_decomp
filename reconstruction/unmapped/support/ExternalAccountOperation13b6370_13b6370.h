// Source exposure: mixed (type names in the pinned image; the pinned image listing; the included headers, labelled there).
// Code origin: written from the pinned image listing; the way the callback and the request job are made is that of the merged Login13b7260_13b7260.cpp, the classes between the bases follow the merged CompositeJob_130c810.h.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: the constructor's last statement follows that of Login13b7260, 0x13b7260 (unmapped/support/Login13b7260_13b7260.cpp); BufferedComposite13b6370 follows Composite_130c810 (unmapped/support/CompositeJob_130c810.h) (this project, CC0-1.0).
// CompositeRoot13b6370, CompositeBase13b6370, CompositeMid13b6370, BufferedComposite13b6370, buffer: GUESS(low) STANDIN
// ExternalAccountOperation13b6370, ExternalAccountHandler13b5ec0, AccountInfoHandler, AccountInfoRequest1436220: GUESS(low) STANDIN; the names follow the callback's type
// DeleteAccountInfoCallback_12a8fe0, DeleteAccountInfoRequest_13b61e0, DestroyAccountInfoHandler_13b6db0: GUESS(low)
// owner, callback, received, queues, progress, unk174, GetNumber, a_params, a_text, a_queues, a_callback, a_reply, a_request, a_handler: GUESS(low)
// MemberE0_130c810, Node_130c810, opId, CompositeBase130a390, AsyncSlot00, Slot03, Slot06, Slot08, Slot09, ChildBuffer130a390, Unk_03, Unk_04, AccountInfoCallback, AccountInfoParams1324660, CallbackQueues, MakeUnique, MakeRequestJob_13e55a0, ServiceRequest, Response13b0ab0, bnet::Account::ExternalAccountInfoResult, bnet::UniquePtr: from the included headers, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "Callback.h"
#include "CompositeJob_130c810.h"
#include "FreeFunction_12e0960.h"
#include "Object130a390.h"
#include "RequestJob1446840.h"
#include "ServiceRequest_13b0ab0.h"
#include "UniquePtr.h"

// The composite with the constructor that the image calls; the merged class declares none.
class CompositeRoot13b6370 : public CompositeBase130a390
{
public:
    CompositeRoot13b6370();  // callee at 0x1382570
};

// Adds nothing that the image shows, except a destructor of its own that only goes on to the one at 0x13825b0.
class CompositeBase13b6370 : public CompositeRoot13b6370
{
public:
    // Only passes through the class before it.
    CompositeBase13b6370() {}
    ~CompositeBase13b6370() override;  // callee at 0x130a330
};
static_assert(sizeof(CompositeBase13b6370) == 0xE0, "CompositeBase13b6370 size");

// The composite with its buffer. Tables: 0x1ae8860 and 0x1ae88b0. The merged BufferedComposite130a390 is this class and the next one in one,
// and does not start the buffer.
class CompositeMid13b6370 : public CompositeBase13b6370
{
public:
    ~CompositeMid13b6370() override;
    ChildBuffer130a390* Slot08() override;  // 08, 0x130aca0
    ChildBuffer130a390* Slot09() override;  // 09, 0x130ac90

    MemberE0_130c810 buffer;  // E0
};
static_assert(offsetof(CompositeMid13b6370, buffer) == 0xE0, "CompositeMid13b6370::buffer offset");

// Adds no member of its own, but has its own update. Tables: 0x1ae88c0 and 0x1ae8910.
class BufferedComposite13b6370 : public CompositeMid13b6370
{
public:
    // Only passes through the class before it.
    BufferedComposite13b6370() {}
    ~BufferedComposite13b6370() override;  // callee at 0x130a2e0
    void Slot03() override;                // 03, 0x130a960
};
static_assert(sizeof(BufferedComposite13b6370) == 0x120, "BufferedComposite13b6370 size");

// What the callback keeps of the function that it calls.
using AccountInfoHandler = AccountInfoCallback::Base::Function::ICopyableCallable;

// The request that sends the token. The merged bssystem/RetrieveAccountRequest1436220.h has its constructor for a class on the bases of
// bssystem/WebRequest_1353b50.h, which cannot be included together with Callback.h: each has a constant kInvalidRequest of its own.
class AccountInfoRequest1436220 : public ServiceRequest<Response13b0ab0>
{
public:
    // Takes a_callback over. a_text may be null or empty.
    AccountInfoRequest1436220(const AccountInfoParams1324660& a_params, const char* a_text, bnet::UniquePtr<AccountInfoCallback>&& a_callback);  // callee at 0x1436220
    ~AccountInfoRequest1436220() override;  // 00
    void Unk_03() override;                 // 03
    void Unk_04() override;                 // 04
};
static_assert(sizeof(AccountInfoRequest1436220) == 0x23040, "AccountInfoRequest1436220 size");

// Each destroys an object and frees it. The merged ConditionalVirtualCall.h declares them for an unnamed stand-in class.
void DeleteAccountInfoCallback_12a8fe0(AccountInfoCallback* a_callback);       // callee at 0x12a8fe0
void DeleteAccountInfoRequest_13b61e0(AccountInfoRequest1436220* a_request);  // callee at 0x13b61e0

// guess: destroys the handler in the callback that keeps it.
void DestroyAccountInfoHandler_13b6db0(AccountInfoHandler* a_handler);  // callee at 0x13b6db0

class ExternalAccountOperation13b6370;

// Takes the reply for the operation. Declared again: the merged FreeFunction_13b5ec0.h has the call
// as a free function, and bnet::Handler13b6b30 of the merged CallableBase_13b6b30.h, which is this struct, has an untyped owner and another
// type for the reply.
struct ExternalAccountHandler13b5ec0
{
    void operator()(AccountInfoCallback::Base::Params a_reply) const;  // callee of the handler's wrapper, at 0x13b5ec0

    ExternalAccountOperation13b6370* owner;  // 00
};

// Asks for the account that belongs to a token of another service (a guess from what its request sends). Tables: 0x1b05848, 0x1b05898 and
// 0x1b058a8. The merged AccountInfoOperation13b6370 of FreeFunction_12e0960.h is the class as its callers see it; its bases have no constructors,
// so the ones that this constructor contains cannot be written with them.
class ExternalAccountOperation13b6370 : public BufferedComposite13b6370, public Node_130c810
{
public:
    ExternalAccountOperation13b6370(const AccountInfoParams1324660& a_params, const char* a_text, const CallbackQueues& a_queues, bnet::UniquePtr<AccountInfoCallback>&& a_callback);  // compared: 0x13b6370
    ~ExternalAccountOperation13b6370() override;  // 00, 0x13b68a0 is its deleting form
    void Slot03() override;                       // 03, 0x13b6a60
    bool Slot06() override;                       // 06, 0x13b6a30
    // For the base at 0x120: 0x13b69c0. The class also has its own second slot there, 0x13b6b20, which returns progress; Node_130c810 has no such slot.
    void AsyncSlot00() override;

    // Returns the number of the operation.
    std::uint64_t GetNumber() const { return opId; }

    bnet::UniquePtr<AccountInfoCallback>                      callback;  // 148
    bnet::UniquePtr<bnet::Account::ExternalAccountInfoResult> received;  // 158, empty at first. guess: the handler puts the account here
    CallbackQueues                                            queues;    // 168
    float                                                     progress;  // 170, the value of the slot at 0x13b6b20
    float                                                     unk174;    // 174
};
static_assert(offsetof(ExternalAccountOperation13b6370, callback) == 0x148, "ExternalAccountOperation13b6370::callback offset");
static_assert(offsetof(ExternalAccountOperation13b6370, received) == 0x158, "ExternalAccountOperation13b6370::received offset");
static_assert(offsetof(ExternalAccountOperation13b6370, queues) == 0x168, "ExternalAccountOperation13b6370::queues offset");
static_assert(offsetof(ExternalAccountOperation13b6370, unk174) == 0x174, "ExternalAccountOperation13b6370::unk174 offset");
static_assert(sizeof(ExternalAccountOperation13b6370) == 0x178, "ExternalAccountOperation13b6370 size");
