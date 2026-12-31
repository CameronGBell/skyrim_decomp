// Source exposure: mixed (the executable's run-time type information; the pinned image listing; community declarations through the included headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// RequestCollection_5aeed0, a_contentId: GUESS(low)
// CollectionHandler_31de5e3e: EXE_RTTI STANDIN; a lambda in the image, named after the first 8 characters of the hash in its type name
// CollectionCallback_5aeed0: EXE_RTTI STANDIN; a short name for the std::function whose parameter types the same type name gives
// ContentClient_5aeed0, GetCollection, a_id, a_callback, g_contentClient_5aeed0: GUESS(low) STANDIN; the merged Obj12568c0.h has the called function for an unnamed class
// a_result, a_requestId, a_collection: GUESS(low)
// BSPlatform::BNetResult, BSPlatform::BSContentId, BSPlatform::BSUserContentCollection: declared and labelled in the included BSContentId.h and BSUserContent.h
#pragma once

#include <cstdint>
#include <functional>

#include "BSContentId.h"
#include "BSUserContent.h"

// What the client calls with the answer: the result, the number of the request and the collection.
using CollectionCallback_5aeed0 = std::function<void(BSPlatform::BNetResult, std::uint64_t, const BSPlatform::BSUserContentCollection&)>;

// Takes the collection that was asked for; it captures nothing.
struct CollectionHandler_31de5e3e
{
    void operator()(BSPlatform::BNetResult a_result, std::uint64_t a_requestId, const BSPlatform::BSUserContentCollection& a_collection) const;  // callee of 0x5ae330
};

// Asks the online service for content.
class ContentClient_5aeed0
{
public:
    std::uint64_t GetCollection(BSPlatform::BSContentId a_id, CollectionCallback_5aeed0 a_callback);  // callee at 0x12568c0
};

extern ContentClient_5aeed0* g_contentClient_5aeed0;  // data at 0x31e0138

void RequestCollection_5aeed0(BSPlatform::BSContentId a_contentId);  // compared: 0x5aeed0
