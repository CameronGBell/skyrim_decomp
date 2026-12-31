// Source exposure: mixed (the executable's run-time type information; community headers through the included headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// BSPlatform::BSAsyncRequestBase, BSPlatform::BSAsyncRequest, BSPlatform::BNetResult: EXE_RTTI STANDIN
// InlineText_132f5d0, Item_132f5d0, InlineArray_132f5d0, ResponseData_132f5d0, Holder_132f5d0, Payload_132f5d0, IdArray_132f5d0, Callback_132f5d0, Deallocate_132f5d0, LogResponse_132f5d0, FindRequest_132f5d0, LookupCode_132f5d0, ParseId_132f5d0, RemoveRequest_132f5d0, Function132f5d0: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>
#include <functional>

#include "../../bscore/BSTArray_ce0a20.h"
#include "Callback.h"

struct InlineText_132f5d0
{
    const char* Get() const
    {
        return (static_cast<std::size_t>(heapEnd - heapBegin) > 0) ? heapBegin : inlineBuf;
    }

    const char* heapBegin;         // 000
    const char* heapLast;          // 008
    const char* heapEnd;           // 010
    std::size_t length;            // 018
    char        inlineBuf[0x248];  // 020
};
static_assert(sizeof(InlineText_132f5d0) == 0x268, "InlineText_132f5d0 size");

struct Item_132f5d0
{
    std::uint64_t      unk000;        // 000
    InlineText_132f5d0 text;          // 008
    std::uint32_t      status270;     // 270
    std::uint8_t       unk274[0x24];  // 274
};
static_assert(offsetof(Item_132f5d0, status270) == 0x270, "Item_132f5d0::status270 offset");
static_assert(sizeof(Item_132f5d0) == 0x298, "Item_132f5d0 size");

struct InlineArray_132f5d0
{
    const Item_132f5d0* Begin() const
    {
        return (heapBegin != heapEnd) ? heapBegin : inlineItems;
    }

    Item_132f5d0* heapBegin;       // 00
    Item_132f5d0* heapEnd;         // 08
    Item_132f5d0* heapCap;         // 10
    std::size_t   count;           // 18
    Item_132f5d0  inlineItems[1];  // 20
};
static_assert(offsetof(InlineArray_132f5d0, inlineItems) == 0x20, "InlineArray_132f5d0::inlineItems offset");

struct ResponseData_132f5d0
{
    std::uint8_t        unk000[0xC90];  // 000
    InlineArray_132f5d0 items;          // C90
};
static_assert(offsetof(ResponseData_132f5d0, items) == 0xC90, "ResponseData_132f5d0::items offset");

struct Holder_132f5d0
{
    ~Holder_132f5d0()
    {
        if (release) {
            release(data);
        }
        data = nullptr;
    }

    ResponseData_132f5d0* data;             // 00
    void (*release)(void*);                 // 08
};
static_assert(sizeof(Holder_132f5d0) == 0x10, "Holder_132f5d0 size");

struct Payload_132f5d0
{
    std::uint64_t          requestId;  // 000
    Holder_132f5d0         holder;     // 008
    std::uint64_t          result;     // 018
    bnet::HttpResponseInfo info;       // 020
    void*                  service;    // 448
};
static_assert(sizeof(Payload_132f5d0) == 0x450, "Payload_132f5d0 size");

void Deallocate_132f5d0(BSTArrayHeapAllocator* a_alloc);  // callee at 0xce0ed0

class IdArray_132f5d0 : public BSTArray<std::uint64_t, BSTArrayHeapAllocator>
{
public:
    ~IdArray_132f5d0()
    {
        if (pBuffer) {
            Deallocate_132f5d0(this);
            iSize = 0;
        }
    }
};
static_assert(sizeof(IdArray_132f5d0) == 0x18, "IdArray_132f5d0 size");

namespace BSPlatform {

enum BNetResult : int;

class BSAsyncRequestBase
{
public:
    virtual ~BSAsyncRequestBase();  // 00

    std::uint8_t unk08[0x40];  // 08
};
static_assert(sizeof(BSAsyncRequestBase) == 0x48, "BSAsyncRequestBase size");

template <class Function>
class BSAsyncRequest : public BSAsyncRequestBase
{
public:
    ~BSAsyncRequest() override;

    Function callback;  // 48
};

}  // namespace BSPlatform

using Callback_132f5d0 = std::function<void(BSPlatform::BNetResult, std::uint64_t, const BSTArray<std::uint64_t, BSTArrayHeapAllocator>&)>;
static_assert(offsetof(BSPlatform::BSAsyncRequest<Callback_132f5d0>, callback) == 0x48, "BSAsyncRequest::callback offset");

void                            LogResponse_132f5d0(std::uint64_t a_id, std::uint64_t a_result, const bnet::HttpResponseInfo* a_info);  // callee at 0x12b1ec0
BSPlatform::BSAsyncRequestBase* FindRequest_132f5d0(std::uint64_t a_id);                                                                // callee at 0x12b2b60
BSPlatform::BNetResult          LookupCode_132f5d0(std::uint64_t a_result);                                                             // callee at 0x12b4840
std::uint64_t                   ParseId_132f5d0(const char* a_text);                                                                    // callee at 0x125b090
void                            RemoveRequest_132f5d0(std::uint64_t a_id);                                                              // callee at 0x12b2ef0

void Function132f5d0(void* a_self, Payload_132f5d0 a_params);  // compared: 0x132f5d0
