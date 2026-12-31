// Source exposure: mixed (type names in the pinned image; the pinned image listing; the included headers, labelled there).
// Code origin: written from the pinned image listing; the way the callback and the request job are made is that of the merged Login13b7260_13b7260.cpp, the members are those of the merged BatchOperation_13a56d0.h.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: the constructor's last statement follows that of Login13b7260, 0x13b7260 (unmapped/support/Login13b7260_13b7260.cpp, this project, CC0-1.0).
// bnet::Legal::Document, DocumentsCallback: EXE_RTTI; the type information names the callback's template arguments, the short name for it is a guess
// DocumentsHandler, DocumentsRequest1424430, DocumentsOperation13a4ac0, HandleReply_13a59a0, DeleteDocumentsCallback_12a8ea0, DeleteDocumentsRequest_13a41f0, DestroyDocumentsHandler_13a5c10: GUESS(low) STANDIN
// Referent13190e0: GUESS(low); only named here, as in unmapped/support/FreeFunction_13190e0.h
// InlineText14242a0: GUESS(low); only forward declared here, unmapped/support/QueryRequest14242a0.h defines it
// queues, callback, progress, unk164, isStopped, pending, a_first, a_second, a_payload, a_unk164, a_queues, a_callback, a_reply, a_request, a_handler, a_ref: GUESS(low)
// Slot03, Slot06, AsyncSlot00, AsyncSlot01, Unk_03, Unk_04, Composite_14810d0, Node_14810d0, GetId, CallbackQueues, MakeUnique, MakeRequestJob_13e55a0, ServiceRequest, Response13b0ab0, bnet::impl::StdAllocator, bnet::Callback, bnet::HttpResponseInfo, bnet::UniquePtr: from the included headers, labelled there
// bnet::impl::FixedVector: EXE_RTTI; declared and labelled in the included header LegalDocuments.h
// Payload1319d50: GUESS(low); only named here, as in unmapped/support/FreeFunction_1319d50.h
#pragma once

#include <atomic>
#include <cstddef>
#include <cstdint>
#include <memory>

#include "Callback.h"
#include "FreeFunction_1320610.h"
#include "FreeFunction_14810d0.h"
#include "LegalDocuments.h"
#include "RequestJob1446840.h"
#include "ServiceRequest_13b0ab0.h"
#include "StdAllocator.h"
#include "UniquePtr.h"

// Receives a list of legal documents.
using DocumentsCallback = bnet::Callback<bnet::UniquePtr<bnet::impl::FixedVector<bnet::Legal::Document, 5, 1, 1, bnet::impl::StdAllocator<bnet::Legal::Document>>>, bnet::HttpResponseInfo>;
static_assert(offsetof(DocumentsCallback, params) == 0x78, "DocumentsCallback::params offset");
static_assert(sizeof(DocumentsCallback) == 0x4D0, "DocumentsCallback size");

// What the callback keeps of the function that it calls.
using DocumentsHandler = DocumentsCallback::Base::Function::ICopyableCallable;

// guess: the text that the request sends as its second parameter.
class Payload1319d50;

// guess: the shared object that the source of the other request is made from.
struct Referent13190e0;

// guess: the text that the other request sends as a parameter; defined in QueryRequest14242a0.h.
template <std::size_t N>
struct InlineText14242a0;

// The request that asks for the documents. The merged QueryRequest1424430.h has its constructor for a class on the bases of
// bssystem/WebRequest_1353b50.h, which cannot be included together with Callback.h: each has a constant kInvalidRequest of its own.
class DocumentsRequest1424430 : public ServiceRequest<Response13b0ab0>
{
public:
    // Takes a_callback over.
    DocumentsRequest1424430(std::uint32_t a_first, std::uint32_t a_second, const Payload1319d50& a_payload, bnet::UniquePtr<DocumentsCallback>&& a_callback);  // callee at 0x1424430
    ~DocumentsRequest1424430() override;  // 00
    void Unk_03() override;               // 03
    void Unk_04() override;               // 04
};
static_assert(sizeof(DocumentsRequest1424430) == 0x23040, "DocumentsRequest1424430 size");

// Each destroys an object and frees it. The merged ConditionalVirtualCall.h declares them for an unnamed stand-in class.
void DeleteDocumentsCallback_12a8ea0(DocumentsCallback* a_callback);       // callee at 0x12a8ea0
void DeleteDocumentsRequest_13a41f0(DocumentsRequest1424430* a_request);  // callee at 0x13a41f0

// guess: destroys the handler in the callback that keeps it.
void DestroyDocumentsHandler_13a5c10(DocumentsHandler* a_handler);  // callee at 0x13a5c10

// An operation that asks for legal documents. Tables: 0x1b02548, 0x1b02598 and 0x1b025a8. The merged views of the class, such as Owner1319590
// (Owner1319590_1319590.h) and BatchOperation_13a56d0, have bases without the constructors that this one calls.
class DocumentsOperation13a4ac0 : public Composite_14810d0, public Node_14810d0
{
public:
    DocumentsOperation13a4ac0(std::uint32_t a_first, std::uint32_t a_second, const Payload1319d50& a_payload, bool a_unk164, const CallbackQueues& a_queues, bnet::UniquePtr<DocumentsCallback>&& a_callback);  // compared: 0x13a4ac0
    // Sends the request of QueryRequest14242a0.h in place of the one for the documents.
    DocumentsOperation13a4ac0(std::shared_ptr<Referent13190e0> a_ref, const InlineText14242a0<0x20>& a_second, bool a_unk164, const CallbackQueues& a_queues, bnet::UniquePtr<DocumentsCallback>&& a_callback);  // compared: 0x13a47b0
    ~DocumentsOperation13a4ac0() override;  // 00, 0x13a4f70 is its deleting form
    void  Slot03() override;                // 03, 0x13a51d0
    bool  Slot06() override;                // 06, 0x13a5190
    void  AsyncSlot00() override;           // 0x13a5060, for the base at 0x120
    float AsyncSlot01() override;           // 0x13a52b0, for the base at 0x120

    void HandleReply_13a59a0(DocumentsCallback::Base::Params&& a_reply);  // callee of the handler, at 0x13a59a0

    CallbackQueues                     queues;     // 148
    bnet::UniquePtr<DocumentsCallback> callback;   // 150
    float                              progress;   // 160
    bool                               unk164;     // 164
    std::atomic<bool>                  isStopped;  // 165
    std::atomic<std::uint64_t>         pending;    // 168, guess: the requests that are not done
};
static_assert(offsetof(DocumentsOperation13a4ac0, queues) == 0x148, "DocumentsOperation13a4ac0::queues offset");
static_assert(offsetof(DocumentsOperation13a4ac0, callback) == 0x150, "DocumentsOperation13a4ac0::callback offset");
static_assert(offsetof(DocumentsOperation13a4ac0, isStopped) == 0x165, "DocumentsOperation13a4ac0::isStopped offset");
static_assert(offsetof(DocumentsOperation13a4ac0, pending) == 0x168, "DocumentsOperation13a4ac0::pending offset");
static_assert(sizeof(DocumentsOperation13a4ac0) == 0x170, "DocumentsOperation13a4ac0 size");
