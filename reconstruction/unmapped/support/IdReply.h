// Source exposure: mixed (the pinned image listing and its strings; the included headers took function boundaries and the name of HttpResponse::GetData from CrashLogger's PDB, no name declared here comes from it; declarations from the included WebRequest_1353b50.h and ServiceResponse.h).
// SPDX-License-Identifier: CC0-1.0
// Code origin: reconstruction written from the pinned image listing; declarations shared by the units of 0x1355900 and 0x1356e40.
// Adapted bodies: none
// IdReply, CollectionIdReply, ContentIdReply, id, DeleteIdReply_13551f0, DeleteIdReply_13568c0, ParseIdReply_13ff9b0, ParseIdReply_13ffa10: GUESS(low) STANDIN; the member is named after the JSON members that the parsers read into it
// kMissingResponse_1af4440: GUESS(low) STANDIN
// a_reply, a_node, a_error, a_message: GUESS(low)
// FixedString: from bssystem/WebRequest_1353b50.h, labelled there
// Text1331110: from unmapped/support/Obj1331110.h, labelled there
#pragma once

#include <cstdint>

#include "../../bssystem/WebRequest_1353b50.h"
#include "ServiceResponse.h"

// The reply to a request that asks for an id: the id as text.
class IdReply
{
public:
    FixedString<0x28> id;  // 00
};
static_assert(sizeof(IdReply) == 0x48, "IdReply size");

// The id of a collection and the id of a content. They are types of their own, because PageRequest::CopyStatus has a copy for
// each kind of reply: 0x1355ca0 for the first and 0x13571e0 for the second.
class CollectionIdReply : public IdReply
{
};

class ContentIdReply : public IdReply
{
};

// Destroy the text and free the reply, one for each request. Merged headers declare the same functions with other parameter types.
void DeleteIdReply_13551f0(CollectionIdReply* a_reply);  // used by 0x1355900
void DeleteIdReply_13568c0(ContentIdReply* a_reply);  // used by 0x1356e40

// Read the reply at a_node into a_reply, one for each request, because the id has another name in the JSON object. a_error is
// 0 afterwards, or tells what went wrong, with the text in a_message.
void ParseIdReply_13ff9b0(void* a_node, CollectionIdReply* a_reply, std::uint64_t* a_error, Text1331110* a_message);  // used by 0x1355900
void ParseIdReply_13ffa10(void* a_node, ContentIdReply* a_reply, std::uint64_t* a_error, Text1331110* a_message);  // used by 0x1356e40

extern const char kMissingResponse_1af4440[];  // what both requests log when the result is missing
