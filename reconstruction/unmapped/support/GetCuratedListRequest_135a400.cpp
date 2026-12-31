// Source exposure: mixed (the pinned image listing; the included headers, which carry their own credits).
// Code origin: written from the pinned image listing; the start and the end of Read are adapted, the rest is original.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs.json
// 0x135a400 GetCuratedListRequest_135a400::Read
// CI hash: 0x135a400 ?Read@GetCuratedListRequest_135a400@@UEAA?AV?$ObjectOwner@VBaseCallback@bnet@@@@AEAVServiceReply@@@Z
// Labels: GetCuratedListRequest_135a400.h.
// Adapted bodies: the start and the end of Read, from DeviceAuthenticationCreateRequest_13b9870::Read (reconstruction/unmapped/support/DeviceAuthenticationCreateRequest_13b9870.cpp).
#include "GetCuratedListRequest_135a400.h"

#include <algorithm>
#include <utility>

// The name of the product in a new list starts empty.
inline ProductName_13ffb50::ProductName_13ffb50()
{
    length = 0;
    text[0] = 0;
}

// Reads the reply: takes the list out of it and puts its entries in order, or reports what went wrong.
FinishedResponse GetCuratedListRequest_135a400::Read(ServiceReply& a_reply)
{
    Function135abf0(a_reply);
    const std::uint64_t result = Function133fbb0(a_reply.unk0C, a_reply.unk10, a_reply.bodyLength);
    if (a_reply.IsError()) {
        return Fail(result);
    }
    void* json;
    if (FindJson_13e6bd0(HttpResponse_GetData(a_reply.AsHttpResponse()), Text_1af2d60, &json) != 0) {
        SetResponseText(Text_1af2d78);
        LogError(Text_1af52a0);
        return Fail(kMissingError);
    }
    ObjectOwner<OrderedCuratedList_135a400> value = MakeOwned<OrderedCuratedList_135a400>(&GuardedDestroyCallbacks::Destroy1358cc0);
    JsonFieldExtractors1JsonErrorState state;
    JsonMessage message;
    ConvertGetCuratedListResponse_13ffb50(json, value.data, &state, message.Get());
    if (state.code != 0) {
        SetResponseText(message.text);
        return Fail(state.code);
    }

    // The three lists come one after another; the sort then mixes them.
    const std::size_t contentCount = value->contents.end - value->contents.begin;
    const std::size_t collectionCount = value->collections.end - value->collections.begin;
    const std::size_t bundleCount = value->bundles.end - value->bundles.begin;
    value->entries.resize(contentCount + collectionCount + bundleCount);
    std::size_t next = 0;
    for (std::size_t i = 0; i < contentCount; ++i) {
        value->entries[next].kind = ListEntryKind_135a400::Content;
        const std::uint64_t position = value->contents.begin[i].order;
        value->entries[next].order = position;
        ++next;
    }
    for (std::size_t i = 0; i < collectionCount; ++i) {
        value->entries[next].kind = ListEntryKind_135a400::Collection;
        const std::uint64_t position = value->collections.begin[i].order;
        value->entries[next].order = position;
        ++next;
    }
    for (std::size_t i = 0; i < bundleCount; ++i) {
        value->entries[next].kind = ListEntryKind_135a400::Bundle;
        const std::uint64_t position = value->bundles.begin[i].order;
        value->entries[next].order = position;
        ++next;
    }
    // By position, so the entries of the three lists are mixed.
    std::sort(std::begin(value->entries), std::end(value->entries), [](const ListEntry_135a400& a_lhs, const ListEntry_135a400& a_rhs) {
        return a_lhs.order < a_rhs.order;
    });

    SetValue(std::move(value));
    response->params.result = 0;
    return TakeResponse();
}
