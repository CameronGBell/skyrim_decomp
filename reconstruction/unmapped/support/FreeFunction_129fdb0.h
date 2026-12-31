// Source exposure: mixed (the pinned image listing; the executable's RTTI and community declarations through BSStringT_5f8e60.h; CrashLogger PDB names through FixedVector1281c90.h and Obj12a1310_12a1310.h; AccountAgent.h).
// Code origin: original reconstruction from the pinned image listing; the bundle preview layout follows unmapped/support/BNETRequester_5f9d00.h and the response base layout follows unmapped/support/Obj12a1310_12a1310.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// AccountAgent, Obj1252f90, BSStringT_5f8e60, HookAllocator1281c90, InlineList12a1310, InlineText134ddb0, Part1452c40, Element126ef60, Element1456250: from the included headers, labelled there
// BNetResult_129fdb0, Holder_129fdb0, Payload_129fdb0, InlineText48_129fdb0, ResponseBase_129fdb0, Response_129fdb0, BundlePreviewInfo_129fdb0, PreviewCallback_129fdb0, Handler_129fdb0, LogResponse_129fdb0, Forward_129fdb0, LookupCode_129fdb0, Function129fdb0: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>
#include <functional>
#include <string>
#include <vector>

#include "AccountAgent.h"
#include "BSStringT_5f8e60.h"
#include "FixedVector1281c90.h"
#include "Obj12a1310_12a1310.h"

enum BNetResult_129fdb0 : int;

// Owns a response pointer and releases it through its callback on destruction.
struct Holder_129fdb0
{
    ~Holder_129fdb0()
    {
        if (release) {
            release(data);
        }
        data = nullptr;
    }

    void* data;               // 00
    void (*release)(void*);   // 08
};
static_assert(offsetof(Holder_129fdb0, release) == 0x08, "Holder_129fdb0::release offset");

// Callback payload passed by value from the network layer.
struct Payload_129fdb0
{
    std::uint64_t requestId;  // 00
    Holder_129fdb0 holder;    // 08
    const void*   result;     // 18
    std::uint64_t info20;     // 20
};
static_assert(offsetof(Payload_129fdb0, holder) == 0x08, "Payload_129fdb0::holder offset");
static_assert(offsetof(Payload_129fdb0, result) == 0x18, "Payload_129fdb0::result offset");
static_assert(offsetof(Payload_129fdb0, info20) == 0x20, "Payload_129fdb0::info20 offset");

// Short text with 0x28 inline bytes and a hooked heap fallback.
struct InlineText48_129fdb0
{
    InlineText48_129fdb0() : heap(), length(0)
    {
        inlineText[0] = 0;
        heap.clear();
    }

    std::vector<char, HookAllocator1281c90<char>> heap;              // 00
    std::size_t                                  length;            // 18
    char                                         inlineText[0x28];  // 20
};
static_assert(offsetof(InlineText48_129fdb0, length) == 0x18, "InlineText48_129fdb0::length offset");
static_assert(offsetof(InlineText48_129fdb0, inlineText) == 0x20, "InlineText48_129fdb0::inlineText offset");
static_assert(sizeof(InlineText48_129fdb0) == 0x48, "InlineText48_129fdb0 size");

// Base response record whose constructor and destructor live at 0x12a1310 and 0x12a1d30.
struct ResponseBase_129fdb0
{
    ResponseBase_129fdb0();   // callee at 0x12a1310
    ~ResponseBase_129fdb0();  // callee at 0x12a1d30

    InlineList12a1310<Element126ef60, 2> items000;  // 0000
    std::uint64_t                        unk720;    // 0720
    InlineText134ddb0<0x4F>              text728;   // 0728
    std::uint64_t                        unk798;    // 0798
    InlineText134ddb0<0x4F>              text7A0;   // 07A0
    InlineText134ddb0<0x3F>              text810;   // 0810
    InlineText134ddb0<0x31>              text870;   // 0870
    InlineText134ddb0<0x12B>             text8C8;   // 08C8
    InlineText134ddb0<0xC7>              textA18;   // 0A18
    InlineText134ddb0<0x27>              textB00;   // 0B00
    InlineText134ddb0<0x3F>              textB48;   // 0B48
    bool                                 unkBA8;    // 0BA8
    Part1452c40                          partBB0;   // 0BB0
    Part1452c40                          partCD0;   // 0CD0
    InlineList12a1310<Element1456250, 8> itemsDF0;  // 0DF0
    std::uint64_t                        unk5610;   // 5610
};
static_assert(sizeof(ResponseBase_129fdb0) == 0x5618, "ResponseBase_129fdb0 size");

// Full response record constructed as an empty fallback on error.
struct Response_129fdb0 : public ResponseBase_129fdb0
{
    InlineText48_129fdb0 text5618;  // 5618
};
static_assert(offsetof(Response_129fdb0, text5618) == 0x5618, "Response_129fdb0::text5618 offset");
static_assert(sizeof(Response_129fdb0) == 0x5660, "Response_129fdb0 size");

// Bundle preview record constructed from a response and handed to the callback.
struct BundlePreviewInfo_129fdb0
{
    struct Entry;

    struct Amount
    {
        std::uint64_t    unk00;  // 00
        std::uint64_t    unk08;  // 08
        BSStringT_5f8e60 text;   // 10
        std::uint64_t    unk20;  // 20
        std::uint64_t    unk28;  // 28
    };
    static_assert(sizeof(Amount) == 0x30, "BundlePreviewInfo_129fdb0::Amount size");

    explicit BundlePreviewInfo_129fdb0(const Response_129fdb0& a_source);  // callee at 0x1286260
    ~BundlePreviewInfo_129fdb0();                                          // callee at 0x5fc5c0

    BSStringT_5f8e60   unk00;   // 000
    BSStringT_5f8e60   unk10;   // 010
    BSStringT_5f8e60   unk20;   // 020
    std::string        unk30;   // 030
    std::string        unk50;   // 050
    BSStringT_5f8e60   unk70;   // 070
    BSStringT_5f8e60   unk80;   // 080
    BSStringT_5f8e60   unk90;   // 090
    std::string        unkA0;   // 0A0
    Amount             unkC0;   // 0C0
    Amount             unkF0;   // 0F0
    std::vector<Entry> unk120;  // 120
};
static_assert(sizeof(BundlePreviewInfo_129fdb0) == 0x138, "BundlePreviewInfo_129fdb0 size");

using PreviewCallback_129fdb0 = std::function<void(BNetResult_129fdb0, std::uint64_t, BundlePreviewInfo_129fdb0&&)>;

// Completion handler storing the owning agent and user callback.
struct Handler_129fdb0
{
    AccountAgent*           owner;     // 00
    PreviewCallback_129fdb0 callback;  // 08
};
static_assert(offsetof(Handler_129fdb0, callback) == 0x08, "Handler_129fdb0::callback offset");

void          LogResponse_129fdb0(std::uint64_t a_requestId, const void* a_result, const void* a_info);  // callee at 0x12b1ec0
void          Forward_129fdb0(Obj1252f90* a_client, std::uint64_t a_requestId);                          // callee at 0x1257f80
std::uint32_t LookupCode_129fdb0(const void* a_result);                                                  // callee at 0x12b4840

void Function129fdb0(Handler_129fdb0* a_self, Payload_129fdb0 a_params);  // compared: 0x129fdb0
