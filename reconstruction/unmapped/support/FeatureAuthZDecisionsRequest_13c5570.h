// Source exposure: mixed (the pinned image listing; the merged unmapped/support/GetContentRequest_1353200.cpp; the sources of the included unmapped/support/ReplyRequest.h, labelled there).
// Code origin: written from the pinned image listing; the steps are those of GetContentRequest_1353200::Read in the merged GetContentRequest_1353200.cpp; names as labelled in the header.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: FeatureAuthZDecisionsRequest_13c5570::Read follows GetContentRequest_1353200::Read of the merged GetContentRequest_1353200.cpp
// FeatureAuthZDecisionsRequest_13c5570: OBSERVED; the message that the function logs names the request FeatureAuthZDecisionsRequest
// FeatureDecisions_13c5570, ConvertFeatureDecisions_142fdf0, Function13c4e90, Function13c5930, DecisionState_13c5570: GUESS(low) STANDIN; original names are unknown
// kCreateFeature_1b08a68, kInitialOptInFeature_1b08a88, Text_1b08a10: GUESS(low) STANDIN; named by address, not defined in this repository yet
// unk00, unk08, unk10, unk18, unk20, unk000, unk008, state: GUESS(low) STANDIN; not identified
// AsHttpResponse, Fail, FinishedResponse, Function13401a0, Get, IsError, JsonMessage, JsonState, LogError, MakeOwned, ObjectOwner, ReplyRequest, RequestResponse, ServiceReply, SetResponseText, TakeResponse, Text_1af2d60, Text_1af2d78, bodyLength, data, response, text, FindJson_13e6bd0, JsonFieldExtractors1JsonErrorBuf, JsonFieldExtractors1JsonErrorState, code, kMissingError, isFilled, params, HttpResponse_GetData, unk0C: from the included headers of unmapped/support and unmapped/wrappers, labelled there
// Read, value, message, json, result, filled, a_reply, a_json, a_value, a_state, a_message: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>
#include <vector>
#include <type_traits>

#include "ReplyRequest.h"

extern "C" {
extern const char kCreateFeature_1b08a68[];        // the first feature that is asked about
extern const char kInitialOptInFeature_1b08a88[];  // the second feature that is asked about
extern const char Text_1b08a10[];                  // the error line for a reply without the answer
}

// What is known about the decisions: four empty values and a part that the reader fills.
struct DecisionState_13c5570
{
    std::uint64_t unk00 = 0;       // 00
    std::uint64_t unk08 = 0;       // 08
    std::uint64_t unk10 = 0;       // 10
    std::uint64_t unk18 = 0;       // 18
    std::uint8_t  unk20[0x180];    // 20
};
static_assert(sizeof(DecisionState_13c5570) == 0x1A0, "DecisionState_13c5570 size");

// guess: what the service decided about two features of the marketing preferences.
class FeatureDecisions_13c5570
{
public:
    const char*   unk000 = kCreateFeature_1b08a68;        // 000
    const char*   unk008 = kInitialOptInFeature_1b08a88;  // 008
    DecisionState_13c5570 state;                          // 010
};
static_assert(sizeof(FeatureDecisions_13c5570) == 0x1B0, "FeatureDecisions_13c5570 size");

// Fills the value in from the JSON answer. A unit in unmapped/support declares it as a member of a class.
void ConvertFeatureDecisions_142fdf0(void* a_json, FeatureDecisions_13c5570* a_value, JsonFieldExtractors1JsonErrorState* a_state, JsonFieldExtractors1JsonErrorBuf* a_message);

// Releases the value. A unit in unmapped/support declares it with another parameter type.
void Function13c4e90(void* a_value);

// A request for the decisions about the features.
class FeatureAuthZDecisionsRequest_13c5570 : public ReplyRequest<ObjectOwner<FeatureDecisions_13c5570>>
{
public:
    FinishedResponse Read(ServiceReply& a_reply) override;  // 03, compared: 0x13c5570

    // Called first with every reply. guess: it writes it to the log.
    void Function13c5930(ServiceReply& a_reply);
};
