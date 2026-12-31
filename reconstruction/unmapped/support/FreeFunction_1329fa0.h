// Source exposure: mixed (the pinned image listing and its strings; type names in the pinned image and CrashLogger PDB names, only through the included header unmapped/support/FreeFunction_1328c10.h, labelled there).
// Code origin: written from the pinned image listing; the order of the steps that start a request follows Function12e8e80 in unmapped/support/FreeFunction_12de4c0.cpp.
// Adapted bodies: none.
// SPDX-License-Identifier: CC0-1.0
// UsedContentEvent1329fa0: GUESS(low) STANDIN
// product, isMidSession, contentIds, nonBnetMods: GUESS(low); after the names that the values get in the JSON text
// Function1329fa0, callback, session, info, params, text, contentId, mod, a_service, a_event, a_callback: GUESS(low)
// g_name1aed640, g_name1aed650, g_name1aed660, g_name1aed678, g_event1aed028: GUESS(low); texts of the image, named by address
// bnet::AsyncOperationProxy, bnet::UniquePtr, GetContext_12fc5f0, Submit_13485b0, Function1305bc0, Function1328900, BeginObject, EndObject, BeginArray, EndArray, AddBool, AddElement, GetText, InlineText, VoidCallback, Service_12e8b90, CloneForService, FindSession_13050d0, MakeUnique, PropertyMap_1328900, RequestInfo_1328900, Function13051c0, Session, GetPersistentId1305620, StatsParams13d7540, eventName, UpdateStatsRequest13d7540, DeleteRequest_1327d30, FailRequest_12db5d0: from the included headers, labelled there
// client: from unmapped/support/FreeFunction_1320610.h, labelled there
#pragma once

#include <cstddef>
#include <vector>

#include "FreeFunction_1328c10.h"

// What an event tells about the pieces of content that are in use.
struct UsedContentEvent1329fa0
{
    const char*                         product;       // 00
    bool                                isMidSession;  // 08
    std::vector<const char*>            contentIds;    // 10
    std::vector<InlineText<char, 0x64>> nonBnetMods;   // 28, guess: room for 99 characters and the terminator each
};
static_assert(offsetof(UsedContentEvent1329fa0, contentIds) == 0x10, "UsedContentEvent1329fa0::contentIds offset");
static_assert(offsetof(UsedContentEvent1329fa0, nonBnetMods) == 0x28, "UsedContentEvent1329fa0::nonBnetMods offset");

// The names of the values and of the event; data of the image, declared only.
extern const char g_name1aed640[];
extern const char g_name1aed650[];
extern const char g_name1aed660[];
extern const char g_name1aed678[];
extern const char g_event1aed028[];

bnet::AsyncOperationProxy Function1329fa0(Service_12e8b90* a_service, const UsedContentEvent1329fa0& a_event, const VoidCallback& a_callback);  // compared: 0x1329fa0
