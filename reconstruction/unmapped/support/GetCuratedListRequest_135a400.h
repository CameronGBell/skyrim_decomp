// Source exposure: mixed (the pinned image listing; leaves/GuardedDestroyCallbacks.h, unmapped/support/FreeFunction_13ffb50.h, ReplyRequest.h and StdAllocator.h, which carry their own credits).
// Code origin: written from the pinned image listing; the start and the end of Read are adapted, the rest is original. The request, response and owner classes are those of ReplyRequest.h.
// SPDX-License-Identifier: CC0-1.0
// GetCuratedListRequest_135a400: OBSERVED; the message that Read logs names a GetCuratedListRequest
// ListEntryKind_135a400, Content, Bundle, Collection, ListEntry_135a400, ListEntry_135a400::kind, ListEntry_135a400::order, OrderedCuratedList_135a400, entries: GUESS(low)
// GuardedDestroyCallbacks: from leaves/GuardedDestroyCallbacks.h, labelled there
// Destroy1358cc0, Text_1af52a0: GUESS(low) STANDIN; named by address, Destroy1358cc0 as a method of that class
// CuratedList_13ffb50, ProductName_13ffb50, ConvertGetCuratedListResponse_13ffb50, bundles, collections, contents: from unmapped/support/FreeFunction_13ffb50.h, labelled there
// ReplyRequest, ObjectOwner, FinishedResponse, ServiceReply, Read, Fail, SetValue, TakeResponse, SetResponseText, AsHttpResponse, Function135abf0, Function133fbb0, Get, IsError, JsonMessage, JsonState, LogError, MakeOwned, Text_1af2d60, Text_1af2d78, bodyLength, data, length, response, text: from unmapped/support/ReplyRequest.h, labelled there
// kMissingError, FindJson_13e6bd0, HttpResponse_GetData, bnet::impl::StdAllocator, JsonFieldExtractors1JsonErrorState, unk0C, unk10, begin, end, params, CuratedListContentData_13ff800::order, CuratedListCollectionData_13ff6b0::order, CuratedListBundleData_13ff560::order: from unmapped/support/JsonText.h, unmapped/support/FreeFunction_13e05f0.h, unmapped/support/StdAllocator.h, unmapped/support/Obj13e0e90.h, unmapped/wrappers/JsonFieldExtractors1.h, unmapped/support/ServiceRequest.h, unmapped/support/Callback.h, unmapped/support/FreeFunction_13ff800.h, unmapped/support/FreeFunction_13ff6b0.h and unmapped/support/FreeFunction_13ff560.h, labelled there
// a_lhs, a_reply, a_rhs, bundleCount, code, collectionCount, contentCount, i, json, message, next, position, result, state, value: GUESS(low) STANDIN; placeholder names
#pragma once

#include <cstddef>
#include <cstdint>
#include <vector>

#include "../../leaves/GuardedDestroyCallbacks.h"
#include "FreeFunction_13ffb50.h"
#include "ReplyRequest.h"
#include "StdAllocator.h"

// What an entry of a curated list is. guess: the meaning, after the list that the entry comes from.
enum class ListEntryKind_135a400 : std::uint64_t
{
    Content = 1,
    Bundle = 2,
    Collection = 3
};

// One entry of a curated list: what it is and its position.
class ListEntry_135a400
{
public:
    ListEntryKind_135a400 kind{};     // 00
    std::uint64_t         order = 0;  // 08
};
static_assert(sizeof(ListEntry_135a400) == 0x10, "ListEntry_135a400 size");

// A curated list with one entry for each of its contents, collections and bundles, sorted by position.
class OrderedCuratedList_135a400 : public CuratedList_13ffb50
{
public:
    std::vector<ListEntry_135a400, bnet::impl::StdAllocator<ListEntry_135a400>> entries;  // CE0
};
static_assert(sizeof(OrderedCuratedList_135a400) == 0xCF8, "OrderedCuratedList_135a400 size");

extern "C" {
extern const char Text_1af52a0[];  // guess: the line that is logged for a reply without the answer
}

// A request for a curated list.
class GetCuratedListRequest_135a400 : public ReplyRequest<ObjectOwner<OrderedCuratedList_135a400>>
{
public:
    FinishedResponse Read(ServiceReply& a_reply) override;  // 03, compared: 0x135a400
};
