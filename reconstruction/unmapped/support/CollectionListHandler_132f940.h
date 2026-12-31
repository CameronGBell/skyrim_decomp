// Source exposure: mixed (the executable's run-time type information; through the included headers: community headers, sibling game-code names and bodies, 2013 map names, CrashLogger PDB names; the pinned image listing).
// Code origin: adapted in the array bodies; otherwise original reconstruction from the pinned image listing; the shape of the reply handler follows the merged unmapped/support/Target133aa60_1330670.cpp.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: LicenseRef-Author-Permission
// Adapted bodies: CollectionArray_132f940::~CollectionArray_132f940 follows ContentArray12c18c0::~ContentArray12c18c0 of unmapped/support/Target12c24e0_12c18c0.h, which follows ContentList58b1d0::Clear of the merged skyrim/interface/FreeFunction_58b1d0.h; BSTArray::AddUnchecked, which follows BSTArray::Add of fo4-private@1b765c70 src/BSCore/BSTArray.h:332 (author-permission) and stands in the included bscore/BSTArray_ce0a20.h
// Sibling source: fo4-private@1b765c70 src/BSCore/BSTArray.h:332 (BSTArray::Add, through bscore/BSTArray_ce0a20.h; not opened while drafting)
// BSPlatform::BSUserContentCollection: EXE_RTTI
// CollectionListHandler_132f940, HandlerOwner_132f940, HandlerOptions_132f940, CollectionRecord_132f940, CollectionListReply_132f940, CollectionArray_132f940: GUESS(low) STANDIN
// CollectionListCallback_132f940, CollectionListRequest_132f940, CollectionListParams_132f940: GUESS(low)
// owner, options, unk00, unk0B, anyPlatform, first, last, size, begin, end, platforms, a_record, a_other, a_params: GUESS(low)
// The members of BSPlatform::BSUserContentCollection: GUESS(low); as in the merged unmapped/support/BSUserContentCollection_5acdb0.h, whose array class differs from the one used here
// ListSpan, StoredList12c18c0, LogResponse_12b1ec0, FindRequest_12b2b60, LookupCode_12b4840, RemoveRequest_12b2ef0, bnet::CallbackParams, bnet::UniquePtr, BSPlatform::BSAsyncRequest, BSTArray: from the included headers, labelled there
#pragma once

#include <cstddef>
#include <cstdint>
#include <functional>
#include <memory>

#include "unmapped/support/ListSpan.h"

// What the online service says about one collection of user content. guess: only the list of platforms is read here.
struct CollectionRecord_132f940
{
    std::uint64_t                    unk0000[0x111];  // 0000
    StoredList12c18c0<std::uint64_t> platforms;       // 0888
    std::uint64_t                    unk08B0[0xC4];   // 08B0
};
static_assert(offsetof(CollectionRecord_132f940, platforms) == 0x888, "platforms offset");
static_assert(sizeof(CollectionRecord_132f940) == 0xED0, "the step between two records");

// The records of one reply.
struct CollectionListReply_132f940
{
    // The number of records.
    std::size_t size() const { return last - first; }
    // The first record and the place after the last one.
    const CollectionRecord_132f940* begin() const { return first; }
    const CollectionRecord_132f940* end() const { return first + size(); }

    const CollectionRecord_132f940* first;  // 00
    const CollectionRecord_132f940* last;   // 08
};

namespace BSPlatform
{
    // A collection of user content. unmapped/support/BSUserContentCollection_5acdb0.h declares the class on other array and
    // text classes, so the two cannot be included together.
    class BSUserContentCollection
    {
    public:
        explicit BSUserContentCollection(const CollectionRecord_132f940& a_record); // callee at 0x1275120
        BSUserContentCollection(const BSUserContentCollection& a_other);            // callee at 0x5acdb0
        virtual ~BSUserContentCollection();                                         // 00; callee at 0x1275170

        BSString                 unk08;     // 008
        BSString                 unk18;     // 018
        BSString                 unk28;     // 028
        BSString                 unk38;     // 038
        BSString                 unk48;     // 048
        BSString                 unk58;     // 058
        BSString                 unk68;     // 068
        BSString                 unk78;     // 078
        BSPlatform::NumberedText unk88;     // 088
        BSString                 unkA0;     // 0A0
        BSPlatform::TextPairKey  unkB0;     // 0B0
        bool                     unkD8[14]; // 0D8
        std::uint32_t            unkE8;     // 0E8
        std::uint32_t            unkEC;     // 0EC
        std::uint64_t            unkF0;     // 0F0
        std::uint64_t            unkF8;     // 0F8
        std::shared_ptr<void>    unk100;    // 100
        std::shared_ptr<void>    unk110;    // 110
        BSTArray<std::shared_ptr<void>, BSTArrayHeapAllocator>     unk120;  // 120
        BSTArray<BSPlatform::TextPairEntry, BSTArrayHeapAllocator> unk138;  // 138
        BSTArray<BSPlatform::TextPairEntry, BSTArrayHeapAllocator> unk150;  // 150
        BSTArray<std::uint32_t, BSTArrayHeapAllocator>             unk168;  // 168
        BSTArray<BSString, BSTArrayHeapAllocator>                  unk180;  // 180
    };
    static_assert(sizeof(BSUserContentCollection) == 0x198, "BSUserContentCollection size");
}

// The collections of a reply.
class CollectionArray_132f940 : public BSTArray<BSPlatform::BSUserContentCollection, BSTArrayHeapAllocator>
{
public:
    // Destroys the collections and gives the storage back.
    ~CollectionArray_132f940()
    {
        BSPlatform::BSUserContentCollection* item = QItems();
        if (item) {
            const std::uint32_t count = QSize();
            for (std::uint32_t i = 0; i < count; ++i) {
                item->~BSUserContentCollection();
                ++item;
            }
            Free();
            iSize = 0;
        }
    }
};

// The request that waits for the list, with the function that gets it.
using CollectionListCallback_132f940 =
    std::function<void(BSPlatform::BNetResult, std::uint64_t, const BSTArray<BSPlatform::BSUserContentCollection, BSTArrayHeapAllocator>&)>;
using CollectionListRequest_132f940 = BSPlatform::BSAsyncRequest<CollectionListCallback_132f940>;
static_assert(offsetof(CollectionListRequest_132f940, callback) == 0x48, "callback offset");

// What the service hands over with the reply.
using CollectionListParams_132f940 = bnet::CallbackParams<bnet::UniquePtr<CollectionListReply_132f940>, bnet::HttpResponseInfo>;
static_assert(sizeof(CollectionListParams_132f940) == 0x450, "CollectionListParams_132f940 size");

// What the sender of the request asked for. Partial view.
struct HandlerOptions_132f940
{
    std::uint8_t unk00[0xB];   // 00
    bool         anyPlatform;  // 0B; guess: also keep collections for other platforms
};
static_assert(offsetof(HandlerOptions_132f940, anyPlatform) == 0x0B, "anyPlatform offset");

// The object that the handler keeps. Partial view.
struct HandlerOwner_132f940
{
    std::uint64_t                 unk00;    // 00
    const HandlerOptions_132f940* options;  // 08
};
static_assert(offsetof(HandlerOwner_132f940, options) == 0x08, "options offset");

// The function object of a request for a list of collections.
struct CollectionListHandler_132f940
{
    void operator()(CollectionListParams_132f940 a_params) const;  // compared: 0x132f940

    const HandlerOwner_132f940* owner;  // 00
};
