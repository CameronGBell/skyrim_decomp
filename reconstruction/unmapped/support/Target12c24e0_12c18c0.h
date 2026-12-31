// Source exposure: mixed (the executable's run-time type information; through the included headers: community headers, sibling game-code names and bodies, 2013 map names, CrashLogger PDB names; the pinned image listing).
// Code origin: adapted in the array bodies; otherwise original reconstruction from the pinned image listing; the shape of the reply handler follows the merged unmapped/support/FreeFunction_132f5d0.cpp and the array the merged skyrim/interface/FreeFunction_58b1d0.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: LicenseRef-Author-Permission
// Adapted bodies: ContentArray12c18c0::~ContentArray12c18c0 follows ContentList58b1d0::Clear of the merged skyrim/interface/FreeFunction_58b1d0.h; BSTArray::AddUnchecked, which follows BSTArray::Add of fo4-private@1b765c70 src/BSCore/BSTArray.h:332 (author-permission) and stands in the included bscore/BSTArray_ce0a20.h
// Sibling source: fo4-private@1b765c70 src/BSCore/BSTArray.h:332 (BSTArray::Add, through bscore/BSTArray_ce0a20.h; not opened while drafting)
// BSPlatform::BSAsyncRequestBase, BSPlatform::BSAsyncRequest, BSPlatform::BNetResult: EXE_RTTI STANDIN; as in the merged unmapped/support/FreeFunction_132f5d0.h
// Target12c24e0, Payload12c24e0: GUESS(low) STANDIN; the names of unmapped/support/Obj12c24e0.h, whose views do not have the members used here
// ContentRecord125cf90, ContentRecords12c18c0, ContentListReply12c18c0, ContentArray12c18c0: GUESS(low) STANDIN
// Holder12c18c0, unk07C0, unk07C1, unk07C2, unk07C3, unk07C4, unk07C7, unk07C8, unk07D0, unk5748, unk5750, requestId, holder, result, info, unk448, data, release, unk0000, unk00, items, first, last, size, begin, end, unk08, callback, LogResponse_12b1ec0, FindRequest_12b2b60, LookupCode_12b4840, RemoveRequest_12b2ef0, a_id, a_result, a_info, a_params: GUESS(low)
// StoredList12c18c0, StoredList12c18c0::count, ContentEntry12c18c0, first, last, unk0D58, unk1418, unk1C38, unk20, unk720, unk724: GUESS(low) STANDIN
// BSPlatform::BSUserContent, BSTArray, BSTArrayHeapAllocator: from bscore/BSUserContent_584ba0.h and the headers it includes; bnet::HttpResponseInfo: from unmapped/support/Callback.h; labelled there
// BSTArray::AddUnchecked: GUESS(low); as bscore/BSTArray_ce0a20.h labels the name; the body it follows is named under Adapted bodies
#pragma once

#include <cstddef>
#include <cstdint>
#include <functional>

#include "bscore/BSUserContent_584ba0.h"
#include "unmapped/support/Callback.h"

// A list of the reply. Its elements stand at first, or, when first and last are the same, in the record itself from unk20 on.
template <class T>
struct StoredList12c18c0
{
    // The first element and the place after the last one.
    const T* begin() const { return first != last ? first : unk20; }
    const T* end() const { return begin() + count; }
    // The number of elements.
    std::size_t size() const { return count; }

    const T*      first;     // 00
    const T*      last;      // 08
    std::uint64_t unk10;     // 10
    std::size_t   count;     // 18
    T             unk20[1];  // 20, how many fit is not known
};

// One element of the second list of a record.
struct ContentEntry12c18c0
{
    std::uint8_t unk000[0x720];  // 000
    bool         unk720;         // 720
    std::uint8_t unk721[3];      // 721
    std::int32_t unk724;         // 724
    std::uint8_t unk728[0xD8];   // 728
};
static_assert(sizeof(ContentEntry12c18c0) == 0x800, "ContentEntry12c18c0 size");

// What the online service says about one piece of user content. The members, but for the two lists, are those of the merged unmapped/support/BSUserContent_125cf90.h,
// whose function reads up to 0x5750; the loop here steps by 0x5768.
struct ContentRecord125cf90
{
    std::uint64_t unk0000[0xF8];   // 0000
    std::uint8_t  unk07C0;         // 07C0
    bool          unk07C1;         // 07C1
    std::uint8_t  unk07C2;         // 07C2
    bool          unk07C3;         // 07C3
    std::uint8_t  unk07C4[3];      // 07C4
    bool          unk07C7;         // 07C7
    bool          unk07C8;         // 07C8
    std::uint64_t unk07D0[0xB1];   // 07D0
    StoredList12c18c0<std::uint64_t>       unk0D58;  // 0D58
    std::uint64_t unk0D80[0xD3];   // 0D80
    StoredList12c18c0<ContentEntry12c18c0> unk1418;  // 1418
    std::uint64_t unk1C38[0x762];  // 1C38
    std::uint64_t unk5748;         // 5748
    std::uint64_t unk5750[3];      // 5750
};
static_assert(sizeof(ContentRecord125cf90) == 0x5768, "the step between two records");

// The records of one reply.
struct ContentRecords12c18c0
{
    // The number of records.
    std::size_t size() const { return last - first; }
    // The first record and the place after the last one.
    const ContentRecord125cf90* begin() const { return first; }
    const ContentRecord125cf90* end() const { return first + size(); }

    const ContentRecord125cf90* first;  // 00
    const ContentRecord125cf90* last;   // 08
};

struct ContentListReply12c18c0
{
    std::uint8_t          unk00[0x28];  // 00
    ContentRecords12c18c0 items;        // 28
};
static_assert(offsetof(ContentListReply12c18c0, items) == 0x28, "ContentListReply12c18c0::items offset");

namespace BSPlatform
{
    enum BNetResult : int;

    class BSAsyncRequestBase
    {
    public:
        virtual ~BSAsyncRequestBase();  // 00

        std::uint8_t unk08[0x40];  // 08
    };

    template <class Function>
    class BSAsyncRequest : public BSAsyncRequestBase
    {
    public:
        ~BSAsyncRequest() override;

        Function callback;  // 48
    };
}

// The pieces of content of a reply.
class ContentArray12c18c0 : public BSTArray<BSPlatform::BSUserContent, BSTArrayHeapAllocator>
{
public:
    // Destroys the content and gives the storage back.
    ~ContentArray12c18c0()
    {
        BSPlatform::BSUserContent* item = QItems();
        if (item) {
            const std::uint32_t count = QSize();
            for (std::uint32_t i = 0; i < count; ++i) {
                item->~BSUserContent();
                ++item;
            }
            Free();
            iSize = 0;
        }
    }
};

// Holds the reply and frees it with the function that came with it.
struct Holder12c18c0
{
    ~Holder12c18c0()
    {
        if (release) {
            release(data);
        }
        data = nullptr;
    }

    ContentListReply12c18c0* data;                             // 00
    void (*release)(ContentListReply12c18c0*);                 // 08
};

// What the service hands to the function of a request.
class Payload12c24e0
{
public:
    std::uint64_t          requestId;  // 000
    Holder12c18c0          holder;     // 008
    std::uint64_t          result;     // 018
    bnet::HttpResponseInfo info;       // 020
    void*                  unk448;     // 448
};
static_assert(sizeof(Payload12c24e0) == 0x450, "Payload12c24e0 size");

// The function object of a request for a list of content.
class Target12c24e0
{
public:
    void operator()(Payload12c24e0 a_params) const;  // compared: 0x12c18c0
};

void                            LogResponse_12b1ec0(std::uint64_t a_id, std::uint64_t a_result, const bnet::HttpResponseInfo* a_info);  // callee at 0x12b1ec0
BSPlatform::BSAsyncRequestBase* FindRequest_12b2b60(std::uint64_t a_id);                                                                // callee at 0x12b2b60
BSPlatform::BNetResult          LookupCode_12b4840(std::uint64_t a_result);                                                             // callee at 0x12b4840
void                            RemoveRequest_12b2ef0(std::uint64_t a_id);                                                              // callee at 0x12b2ef0
