// Source exposure: mixed (the pinned image listing; declarations and types from bscore/BSUserContent_584ba0.h and unmapped/support/FreeFunction_13ec100.h, labelled there).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// OptionalU64_132fdb0, Owner_132fdb0, ListResponse_132fdb0, UniqueResponse_132fdb0, CallbackParams_132fdb0, LogHttpResponse_132fdb0, ConvertContent_132fdb0, SendNextPage_132fdb0, MapError_132fdb0, Function132fdb0, GetMut, value, hasValue, unk09, unk00, callback08, unk48, opt68, unk78, items920, handle938, page940, loadedCount08, totalCount10, unk18, records28, ptr, deleter, client, response, error, httpInfo: GUESS(low) STANDIN
// BSPlatform::BSUserContent, BSTArray, BSTArrayHeapAllocator, Record13ec100, HeapBlock: from bscore/BSUserContent_584ba0.h and unmapped/support/FreeFunction_13ec100.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>
#include <functional>
#include <memory>

#include "../../bscore/BSUserContent_584ba0.h"
#include "FreeFunction_13ec100.h"

struct OptionalU64_132fdb0
{
    std::uint64_t* GetMut();  // external: 0x133a0c0

    // Stores a_value into the optional, overwriting an active value via GetMut or initializing it.
    OptionalU64_132fdb0& operator=(const std::uint64_t& a_value)
    {
        if (hasValue) {
            *GetMut() = a_value;
        } else {
            value = a_value;
            hasValue = true;
        }
        return *this;
    }

    std::uint64_t value;     // 00
    bool          hasValue;  // 08
    std::uint8_t  unk09[7];  // 09
};
static_assert(offsetof(OptionalU64_132fdb0, hasValue) == 0x08, "OptionalU64_132fdb0::hasValue offset");
static_assert(sizeof(OptionalU64_132fdb0) == 0x10, "OptionalU64_132fdb0 size");

struct Owner_132fdb0
{
    using ContentArray = BSTArray<BSPlatform::BSUserContent, BSTArrayHeapAllocator>;

    std::uint64_t                                             unk00;      // 000
    std::function<void(std::uint32_t, std::uint64_t, ContentArray&)> callback08;  // 008
    std::uint8_t                                              unk48[0x20];  // 048
    OptionalU64_132fdb0                                       opt68;      // 068
    std::uint8_t                                              unk78[0x8A8];  // 078
    ContentArray                                              items920;   // 920
    std::uint64_t                                             handle938;  // 938
    std::uint64_t                                             page940;    // 940
};
static_assert(offsetof(Owner_132fdb0, callback08) == 0x008, "Owner_132fdb0::callback08 offset");
static_assert(offsetof(Owner_132fdb0, opt68) == 0x068, "Owner_132fdb0::opt68 offset");
static_assert(offsetof(Owner_132fdb0, items920) == 0x920, "Owner_132fdb0::items920 offset");
static_assert(offsetof(Owner_132fdb0, handle938) == 0x938, "Owner_132fdb0::handle938 offset");
static_assert(offsetof(Owner_132fdb0, page940) == 0x940, "Owner_132fdb0::page940 offset");

struct ListResponse_132fdb0
{
    std::uint64_t            unk00;          // 00
    std::uint64_t            loadedCount08;  // 08
    std::uint64_t            totalCount10;   // 10
    std::uint64_t            unk18[2];       // 18
    HeapBlock<Record13ec100> records28;      // 28
};
static_assert(offsetof(ListResponse_132fdb0, loadedCount08) == 0x08, "ListResponse_132fdb0::loadedCount08 offset");
static_assert(offsetof(ListResponse_132fdb0, totalCount10) == 0x10, "ListResponse_132fdb0::totalCount10 offset");
static_assert(offsetof(ListResponse_132fdb0, records28) == 0x28, "ListResponse_132fdb0::records28 offset");

struct UniqueResponse_132fdb0
{
    // Releases the response through its deleter callback and clears the pointer.
    ~UniqueResponse_132fdb0()
    {
        if (deleter) {
            deleter(ptr);
        }
        ptr = nullptr;
    }

    ListResponse_132fdb0* ptr;                   // 00
    void (*deleter)(ListResponse_132fdb0*);      // 08
};
static_assert(sizeof(UniqueResponse_132fdb0) == 0x10, "UniqueResponse_132fdb0 size");

struct CallbackParams_132fdb0
{
    void*                  client;    // 00
    UniqueResponse_132fdb0 response;  // 08
    const void*            error;     // 18
    std::uint64_t          httpInfo;  // 20
};
static_assert(offsetof(CallbackParams_132fdb0, response) == 0x08, "CallbackParams_132fdb0::response offset");
static_assert(offsetof(CallbackParams_132fdb0, error) == 0x18, "CallbackParams_132fdb0::error offset");
static_assert(offsetof(CallbackParams_132fdb0, httpInfo) == 0x20, "CallbackParams_132fdb0::httpInfo offset");

void LogHttpResponse_132fdb0(void* a_client, const void* a_error, void* a_httpInfo);  // external: 0x12b1ec0
BSPlatform::BSUserContent ConvertContent_132fdb0(const Record13ec100& a_record);      // external: 0x125cf90
void SendNextPage_132fdb0(std::shared_ptr<Owner_132fdb0> a_owner);                    // external: 0x133c730
std::uint32_t MapError_132fdb0(const void* a_error);                                  // external: 0x12b4840

void Function132fdb0(std::shared_ptr<Owner_132fdb0>* a_self, CallbackParams_132fdb0 a_params);  // compared: 0x132fdb0
