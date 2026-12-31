// Source exposure: mixed (the pinned image listing; the included ServiceRequest_13b0ab0.h and what it includes).
// Code origin: original; written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// RefreshSessionRequest1413ff0: GUESS(low); named after the path that it requests
// ResponseHolder, JsonServiceRequest, AddQuotedName, unk23040, unk23041, BeginJsonObject, AddJsonText, EndJsonObject: GUESS(low) STANDIN
// ServiceRequest, Response13b0ab0, Unk_03, Unk_04: GUESS(low) STANDIN; as labelled in the included headers
// Text_1b11110, Text_1b06fb0, kPathPrefixId, a_prefixId: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "Callback.h"
#include "ServiceRequest_13b0ab0.h"

// Owns the callback whose response a request fills in.
struct ResponseHolder : bnet::UniquePtr<bnet::BaseCallback>
{
    using bnet::UniquePtr<bnet::BaseCallback>::UniquePtr;
};

// A request that sends a JSON text and fills in a response.
class JsonServiceRequest : public ServiceRequest<Response13b0ab0>
{
public:
    // The base class looks up, by this number, the text that it puts in front of the path.
    static constexpr std::int32_t kPathPrefixId = 0x10;

    // Takes the response out of a_response.
    JsonServiceRequest(const char* a_path, bool a_unk23041, ResponseHolder& a_response, std::int32_t a_prefixId);  // 0x145a330
    ~JsonServiceRequest() override;  // 00
    void Unk_03() override;          // 03, 0x145a7b0
    void Unk_04() override;          // 04, 0x13b0ca0

    // Adds the name in quotes to a list of up to ten. guess: the values of these are kept out of logs.
    void AddQuotedName(const char* a_name);  // 0x13d4330

    bool unk23040;  // 23040
    bool unk23041;  // 23041; guess: when set, one error code is reported as another
};
static_assert(offsetof(JsonServiceRequest, unk23040) == 0x23040, "JsonServiceRequest::unk23040 offset");
static_assert(offsetof(JsonServiceRequest, unk23041) == 0x23041, "JsonServiceRequest::unk23041 offset");
static_assert(sizeof(JsonServiceRequest) == 0x23048, "JsonServiceRequest size");

// Starts a JSON object in the text.
void BeginJsonObject(RequestBody* a_body);  // 0x1301070

// Adds one named text value to the JSON object.
void AddJsonText(RequestBody* a_body, const char* a_name, const char* a_value);  // 0x128ab20

// Ends the JSON object.
void EndJsonObject(RequestBody* a_body);  // 0x13010b0

extern const char Text_1b11110[];  // the path requested
extern const char Text_1b06fb0[];  // the name of the value sent

class RefreshSessionRequest1413ff0 : public JsonServiceRequest
{
public:
    RefreshSessionRequest1413ff0(const char* a_sessionToken, ResponseHolder& a_response);  // compared: 0x1413ff0
    ~RefreshSessionRequest1413ff0() override;  // 00
};
