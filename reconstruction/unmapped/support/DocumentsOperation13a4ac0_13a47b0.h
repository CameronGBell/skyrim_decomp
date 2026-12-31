// Source exposure: mixed (type names in the pinned image; the pinned image listing; unmapped/support/DocumentsOperation13a4ac0_13a4ac0.h, unmapped/support/Counted33513f0.h and unmapped/support/InstanceCounted.h, labelled there).
// Code origin: adapted from the merged constructor of DocumentsOperation13a4ac0 at 0x13a4ac0 (unmapped/support/DocumentsOperation13a4ac0_13a4ac0.cpp); what differs is read from the pinned image listing; names as labelled.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: the constructor, from that of DocumentsOperation13a4ac0 at 0x13a4ac0 (unmapped/support/DocumentsOperation13a4ac0_13a4ac0.cpp, this project, CC0-1.0).
// Source14242a0: GUESS(low) STANDIN; the merged QueryRequest14242a0.h has only the name; Derived_1303b60 is a merged view of it
// DocumentsRequest14242a0: GUESS(low) STANDIN; the merged QueryRequest14242a0 (QueryRequest14242a0.h) is a view of the same request on the bases of bssystem/WebRequest_1353b50.h, which cannot be included together with Callback.h: each has a constant kInvalidRequest of its own
// DestroyDocumentsHandler_13a5c00, Object1303b60, unk08, unk18, a_ref, a_source, a_second, a_unk164, a_queues, a_callback, a_reply, a_request, a_handler: GUESS(low) STANDIN
// DocumentsOperation13a4ac0, DocumentsCallback, DocumentsHandler, DeleteDocumentsCallback_12a8ea0, DeleteDocumentsRequest_13a41f0, Response13b0ab0, ServiceRequest, Referent13190e0, InlineText14242a0, Unk_03, Unk_04, queues, callback, progress, unk164, isStopped, pending, GetId, HandleReply_13a59a0, MakeRequestJob_13e55a0, MakeUnique, CallbackQueues, bnet::UniquePtr: from unmapped/support/DocumentsOperation13a4ac0_13a4ac0.h and the headers it includes, labelled there
// InstanceCounted, Counted33513f0, params, requestId, Slot00, Base, Function, ICopyableCallable, Params: from the included headers, labelled there
#pragma once

#include <memory>

#include "DocumentsOperation13a4ac0_13a4ac0.h"
#include "Counted33513f0.h"
#include "InstanceCounted.h"

struct Object1303b60;

// What the request reads its two numbers from: a counted object with the shared object it was made from and a second one.
class Source14242a0 : public InstanceCounted<Counted33513f0>
{
public:
    explicit Source14242a0(std::shared_ptr<Referent13190e0> a_ref);  // callee at 0x1303b60

    std::shared_ptr<Referent13190e0> unk08;  // 08
    std::shared_ptr<Object1303b60>   unk18;  // 18
};

// The other request that the operation can send. The label line says why it is declared here.
class DocumentsRequest14242a0 : public ServiceRequest<Response13b0ab0>
{
public:
    // Takes a_callback over.
    DocumentsRequest14242a0(const Source14242a0& a_source, const InlineText14242a0<0x20>& a_second, bnet::UniquePtr<DocumentsCallback>&& a_callback);  // callee at 0x14242a0
    ~DocumentsRequest14242a0() override;  // 00
    void Unk_03() override;           // 03
    void Unk_04() override;           // 04
};
// The size of the block that the constructor allocates for one request.
static_assert(sizeof(DocumentsRequest14242a0) == 0x23040, "DocumentsRequest14242a0 size");

// Destroys a request and frees it; the one function serves both kinds.
void DeleteDocumentsRequest_13a41f0(DocumentsRequest14242a0* a_request);  // callee at 0x13a41f0

// guess: destroys the handler in the callback that keeps it. The other constructor passes a separate function of the same
// kind for this, DestroyDocumentsHandler_13a5c10.
void DestroyDocumentsHandler_13a5c00(DocumentsHandler* a_handler);  // callee at 0x13a5c00
