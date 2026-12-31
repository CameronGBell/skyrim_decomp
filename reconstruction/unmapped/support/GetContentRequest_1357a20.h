// Source exposure: mixed (the pinned image listing; the declarations of ContentDetails_13500f0.h, labelled there).
// Boundary source: CRASHLOGGER_PDB(59818@2026.10.24)
// Code origin: adapted from the merged twin 0x1354980 (unmapped/support/GetContentRequest_1354980) and written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// GetContentRequest_1357a20: GUESS(low); the name is the one that a message logged by its Read body gives the request
// Text_1af3d30, a_json, a_value, a_state, a_message, a_reply: GUESS(low)
// Convert_13ffa60: GUESS(low); merged as Obj13ffa60::Function13ffa60 (Obj13ffa60.h), with other parameters
// Function1350950: GUESS(low); merged as SetError of a FailingRequest (FailingRequest_1350950.cpp), whose response has another type
// Read, ReplyRequest, ObjectOwner, FinishedResponse, ServiceReply, ContentDetails_13500f0, Function134f2d0: from ReplyRequest.h and ContentDetails_13500f0.h, labelled there
// result, value, state, message, json: GUESS(low)
// Adapted bodies: the Read body, from unmapped/support/GetContentRequest_1354980.cpp (this project, CC0-1.0)
#pragma once

#include "ContentDetails_13500f0.h"

// Fills the value in from the JSON answer. A merged unit declares this function with other parameter types.
void Convert_13ffa60(void* a_json, ContentDetails_13500f0* a_value, JsonFieldExtractors1JsonErrorState* a_state, JsonFieldExtractors1JsonErrorBuf* a_message);  // callee at 0x13ffa60, declared only

extern "C" {
extern const char Text_1af3d30[];  // the error line for a reply without the answer
}

// A request whose reply holds the details of a content.
// Main has the constructors of this request in QueryRequest1353f50.h (QueryRequest1357630) and QueryRequest13540a0.h (QueryRequest1357780).
class GetContentRequest_1357a20 : public ReplyRequest<ObjectOwner<ContentDetails_13500f0>>
{
public:
    FinishedResponse Read(ServiceReply& a_reply) override;  // 03, compared: 0x1357a20

    // Called first with every reply. guess: keeps its codes and its text as the error of the response. Compared as SetError in the merged
    // FailingRequest_1350950.cpp, whose class has another response type.
    void Function1350950(ServiceReply& a_reply);  // callee at 0x1350950
};
