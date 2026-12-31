// Source exposure: mixed (the pinned image listing and its strings; type names in the pinned image and CrashLogger PDB names, only through the included headers unmapped/support/FreeFunction_13051c0.h, unmapped/support/FreeFunction_1305bc0.h, unmapped/support/FreeFunction_1320610.h, unmapped/support/FreeFunction_1328900.h, unmapped/support/FreeFunction_13d2940.h, unmapped/support/Owner13d2850_13d2850.h and unmapped/support/ServiceRequest_134aa20.h, labelled there).
// Code origin: written from the pinned image listing; the order of the steps that start a request follows Function12e8e80 in unmapped/support/FreeFunction_12de4c0.cpp.
// Adapted bodies: none.
// SPDX-License-Identifier: CC0-1.0
// ContentEvent132a3d0, DownloadEvent1328c10, StatsParams13d7540, UpdateStatsRequest13d7540, DeleteRequest_1327d30, FailRequest_12db5d0: GUESS(low) STANDIN
// product, contentId, contentType, contentVersionId, authorBuid, binaryType, hardwarePlatform, eventName, text: GUESS(low); after the names that the values get in the JSON text
// Session, GetPersistentId1305620: GUESS(low) STANDIN
// Function1328c10, Function13290e0, Function132a3d0, callback, session, info, params, a_service, a_event, a_callback, a_session, a_params, a_request: GUESS(low)
// g_name1aed5f8, g_name1aed608, g_name1aed618, g_name1aed630, g_name1aed698, g_name1aed6a8, g_event1aed018, g_event1aed038, g_event1aed048: GUESS(low); texts of the image, named by address
// bnet::AsyncOperationProxy, bnet::UniquePtr, GetContext_12fc5f0, Submit_13485b0, Function1305bc0, Format_1328900, IsEmpty_1328900, Function1328900, Function13d2940, Owner13d2850, Function13d2850, JsonWriter1300540, BeginObject, EndObject, AddText, GetText, VoidCallback, Service_12e8b90, CloneForService, FindSession_13050d0, MakeUnique, ServiceRequest, Response134aa20, PropertyMap_1328900, RequestInfo_1328900, Function13051c0, Owner13051c0: from the included headers, labelled there
// client: from unmapped/support/FreeFunction_1320610.h, labelled there
// Unk_03, Unk_04: GUESS(low) STANDIN; slots that the base class has under these names
#pragma once

#include <cstddef>
#include <cstdint>
#include <memory>
#include <utility>

#include "FreeFunction_13051c0.h"
#include "FreeFunction_1305bc0.h"
#include "FreeFunction_1320610.h"
#include "FreeFunction_1328900.h"
#include "FreeFunction_13d2940.h"
#include "Owner13d2850_13d2850.h"
#include "ServiceRequest_134aa20.h"

// A session of the online service. guess: the owner that 0x13051c0 reads its text from is its base, since a session is passed there.
class Session : public Owner13051c0
{
public:
    // Returns the text that an event names persistent_uuid.
    const char* GetPersistentId1305620();  // callee at 0x1305620, declared only
};

// What an event tells about a piece of content.
struct ContentEvent132a3d0
{
    const char* product;           // 00
    const char* contentId;         // 08
    const char* contentType;       // 10
    const char* contentVersionId;  // 18
    const char* authorBuid;        // 20
};
static_assert(offsetof(ContentEvent132a3d0, authorBuid) == 0x20, "ContentEvent132a3d0::authorBuid offset");

// The same for a file of it that is downloaded.
struct DownloadEvent1328c10
{
    const char*   product;           // 00
    const char*   contentId;         // 08
    const char*   contentType;       // 10
    const char*   contentVersionId;  // 18
    const char*   authorBuid;        // 20
    std::int64_t  binaryType;        // 28
    std::uint64_t hardwarePlatform;  // 30
};
static_assert(offsetof(DownloadEvent1328c10, hardwarePlatform) == 0x30, "DownloadEvent1328c10::hardwarePlatform offset");

// What the request below sends.
struct StatsParams13d7540
{
    const char* eventName;  // 00, the last part of the path
    const char* text;       // 08, the text of the request
};

// Sends the text of an event to the service. It has the members of ServiceRequest and no others.
class UpdateStatsRequest13d7540 : public ServiceRequest<Response134aa20>
{
public:
    UpdateStatsRequest13d7540(std::shared_ptr<Session> a_session, const StatsParams13d7540& a_params, bnet::UniquePtr<VoidCallback>&& a_callback);  // callee at 0x13d7540, declared only
    ~UpdateStatsRequest13d7540() override;  // 00
    void Unk_03() override;                 // 03
    void Unk_04() override;                 // 04
};
static_assert(sizeof(UpdateStatsRequest13d7540) == 0x23040, "UpdateStatsRequest13d7540 size");

// Fails a request whose session is not known: a_callback gets the error, and the proxy that is returned stands for no request.
bnet::AsyncOperationProxy FailRequest_12db5d0(bnet::UniquePtr<VoidCallback>&& a_callback);  // callee at 0x12db5d0, declared only

// Destroys the request, if there is one, and frees it.
void DeleteRequest_1327d30(UpdateStatsRequest13d7540* a_request);  // callee at 0x1327d30, declared only

// The names of the values and of the events; data of the image, declared only.
extern const char g_name1aed5f8[];
extern const char g_name1aed608[];
extern const char g_name1aed618[];
extern const char g_name1aed630[];
extern const char g_name1aed698[];
extern const char g_name1aed6a8[];
extern const char g_event1aed018[];
extern const char g_event1aed038[];
extern const char g_event1aed048[];

bnet::AsyncOperationProxy Function1328c10(Service_12e8b90* a_service, const DownloadEvent1328c10& a_event, const VoidCallback& a_callback);  // compared: 0x1328c10
bnet::AsyncOperationProxy Function13290e0(Service_12e8b90* a_service, const DownloadEvent1328c10& a_event, const VoidCallback& a_callback);  // compared: 0x13290e0
bnet::AsyncOperationProxy Function132a3d0(Service_12e8b90* a_service, const ContentEvent132a3d0& a_event, const VoidCallback& a_callback);  // compared: 0x132a3d0
