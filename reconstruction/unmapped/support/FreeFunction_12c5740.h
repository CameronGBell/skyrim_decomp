// Source exposure: mixed (the pinned image listing; the run-time type information and community declarations through the included bscore/BSString_10d710.h, unmapped/support/BSUserContent.h, unmapped/support/ContentInfoBase.h and unmapped/support/FreeFunction_12c51e0.h, labelled there).
// Code origin: written from the pinned image listing; the request steps are those of CreateCollection_12c51e0 in the merged FreeFunction_12c51e0.cpp.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: UpdateCollection_12c5740 follows CreateCollection_12c51e0 of the merged FreeFunction_12c51e0.cpp
// UpdateCollection_12c5740, SendUpdateCollection: GUESS(low); named after the request name that the function records
// Handler_1ae03e0: GUESS(low) STANDIN; a lambda, which the run-time type information names only by a number
// UpdateCollectionInfo, unk000, unk118, unk180, unk2A8, unk3D0, unk4F8, unk500, unk502, unk508, unk6B0, unk720, FillUpdateCollectionInfo_12770e0, Destroy_12cbb60, gRequestName_1adfe10: GUESS(low); the members are named by offset
// ContentId12c5740, GetText, unk00, unk04, unk08, unk18, a_pair: GUESS(low) STANDIN; the members are those of BSContentId in the merged BSContentId.h
// a_agent, a_info, a_params, a_callback, a_callable, a_contentID, a_service, number, params, proxy, Function, Params: GUESS(low)
// BSString: from bscore/BSString_10d710.h, labelled there
// BSPlatform, BSUserContentCollection, TextPair, first, second, unkB0: from unmapped/support/BSUserContent.h, labelled there
// ContentEntryList, LongList, NumberList, InlineString, Optional, bnet, ICopyableCallable, CollectionCallback, DoneCallback_12c51e0, RequestAgent, client, GetService, AsyncOperationProxy, BSAsyncRequest, RegisterRequest, NameRequest, kInvalidRequest, Service_12e8b90, Function1252f90: from unmapped/support/ContentInfoBase.h, unmapped/support/FreeFunction_12c51e0.h, unmapped/support/BSAsyncRequest.h, unmapped/support/AsyncOperationProxy.h, unmapped/support/InlineString.h, unmapped/support/Optional.h, unmapped/support/Callback.h and unmapped/support/Obj1252f90.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSString_10d710.h"
#include "BSUserContent.h"
#include "ContentInfoBase.h"
#include "FreeFunction_12c51e0.h"

// What the request that changes a collection sends along.
struct UpdateCollectionInfo
{
    // Leaves every member unset; FillUpdateCollectionInfo_12770e0 writes them.
    UpdateCollectionInfo() {}
    ~UpdateCollectionInfo();  // callee at 0x12c8b90, not reconstructed here

    bnet::Optional<std::uint64_t[0x22]> unk000;  // 000
    bnet::Optional<InlineString<0x40>>  unk118;  // 118
    bnet::Optional<InlineString<0x100>> unk180;  // 180
    bnet::Optional<InlineString<0x100>> unk2A8;  // 2A8
    bnet::Optional<InlineString<0x100>> unk3D0;  // 3D0
    bnet::Optional<int>                 unk4F8;  // 4F8
    bnet::Optional<bool>                unk500;  // 500
    bnet::Optional<bool>                unk502;  // 502
    bnet::Optional<LongList>            unk508;  // 508
    bnet::Optional<NumberList>          unk6B0;  // 6B0
    ContentEntryList                    unk720;  // 720
};
static_assert(offsetof(UpdateCollectionInfo, unk508) == 0x508, "UpdateCollectionInfo::unk508 offset");
static_assert(offsetof(UpdateCollectionInfo, unk720) == 0x720, "UpdateCollectionInfo::unk720 offset");
static_assert(sizeof(UpdateCollectionInfo) == 0x800, "UpdateCollectionInfo size");




// The content ID as the request copies it for its argument: the members of BSContentId in the merged BSContentId.h, with the
// string class of bscore, whose copy is written out.
// RULE-EXCEPTION: R1, the merged header with this class has a string class whose copy constructor is only declared.
struct ContentId12c5740
{
    // RULE-EXCEPTION: R19, the pair declares its texts with another string class than the one whose copy is written out here.
    explicit ContentId12c5740(const BSPlatform::TextPair& a_pair) :
        unk00(a_pair.unk00),
        unk04(a_pair.unk04),
        unk08(reinterpret_cast<const BSString&>(a_pair.first)),
        unk18(reinterpret_cast<const BSString&>(a_pair.second))
    {
    }
    ~ContentId12c5740();  // callee at 0x125ad10

    const char* GetText() const;  // callee at 0x125b070

    std::uint32_t unk00;  // 00
    std::uint32_t unk04;  // 04
    BSString      unk08;  // 08
    BSString      unk18;  // 18
};
static_assert(sizeof(ContentId12c5740) == 0x28, "ContentId12c5740 size");

struct Handler_1ae03e0
{
    void operator()(CollectionCallback::Params&& a_params) const;
};

void Destroy_12cbb60(CollectionCallback::Function::ICopyableCallable* a_callable);  // callee at 0x12cbb60

void FillUpdateCollectionInfo_12770e0(const BSPlatform::BSUserContentCollection* a_info, UpdateCollectionInfo* a_params);  // callee at 0x12770e0

bnet::AsyncOperationProxy SendUpdateCollection(Service_12e8b90* a_service, const char* a_contentID, const UpdateCollectionInfo& a_params, const CollectionCallback& a_callback);  // callee at 0x12e7fd0

extern const char gRequestName_1adfe10[];

std::uint64_t UpdateCollection_12c5740(RequestAgent* a_agent, const BSPlatform::BSUserContentCollection* a_info, DoneCallback_12c51e0 a_callback);  // compared: 0x12c5740
