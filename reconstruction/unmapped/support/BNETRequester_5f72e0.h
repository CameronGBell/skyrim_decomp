// Source exposure: mixed (the pinned image listing; the image's RTTI).
// Code origin: written from the pinned image listing; the layout of the list and of its entries follows the merged Map5f7950_5f7370.h, the owner's name the merged BNETRequester_5f8e60.h
// SPDX-License-Identifier: CC0-1.0
// BNETRequester_5f72e0: STANDIN EXE_RTTI; a partial view of BNETRequester (its nested response types have it in their type names)
// BSCriticalSection, CriticalSectionLocker: declared in the included MemoryHeap_ce8960.h, labelled there
// BNETRequester_5f72e0::PendingRequest, BNETRequester_5f72e0::PendingRequests, Function5f7250, Function5f72e0, Function5fcf60: GUESS(low)
// String, String::Set, characters, length, capacity, first, lock, count, kind, name, text, handle, next, pending, unk00, unk08, unk18, unk1C, unk38, unk40: GUESS(low)
// Adapted bodies: the compared body, from its twin 0x5f7140 (unmapped/support/FreeFunction_5f7140)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/MemoryHeap_ce8960.h"

// The merged BNETRequester (BNETRequester_5f8e60.h) has neither the entries of its list of pending requests nor the functions that add to it.
class BNETRequester_5f72e0
{
public:
    // A text that owns its characters.
    struct String
    {
        // Copies a text; a length of 0 means the whole text.
        bool Set(const char* a_text, std::uint64_t a_length = 0);  // callee at 0x10d710, declared only

        char*         characters;  // 00
        std::uint16_t length;      // 08
        std::uint16_t capacity;    // 0A
    };

    // A request that has no answer yet.
    struct PendingRequest
    {
        std::uint32_t   kind;    // 00
        String          name;    // 08
        std::uint32_t   unk18;   // 18
        std::uint32_t   unk1C;   // 1C
        String          text;    // 20
        std::uint64_t   handle;  // 30
        std::uint64_t   unk38;   // 38
        std::uint64_t   unk40;   // 40
        PendingRequest* next;    // 48
    };

    // The requests that have no answer yet.
    class PendingRequests
    {
    public:
        // Adds the request with a_handle and a number.
        void Function5f7250(std::uint32_t a_kind, const char* a_name, std::uint64_t a_handle, std::uint32_t a_value);  // callee at 0x5f7250

        // Adds the request with a_handle and a text.
        void Function5f72e0(std::uint32_t a_kind, const char* a_name, std::uint64_t a_handle, const char* a_text);  // compared: 0x5f72e0

        // Makes a request and puts it at the end of a_list; the caller holds the lock.
        static PendingRequest* Function5fcf60(std::uint32_t a_kind, const char* a_name, std::uint64_t a_handle, PendingRequests* a_list);  // callee at 0x5fcf60

        PendingRequest*   first;  // 00
        void*             unk08;  // 08
        BSCriticalSection lock;   // 10
        std::uint32_t    count;  // 38
    };

    std::uint64_t   unk00;    // 00
    PendingRequests pending;  // 08
};
static_assert(offsetof(BNETRequester_5f72e0::PendingRequest, text) == 0x20, "PendingRequest::text offset");
static_assert(offsetof(BNETRequester_5f72e0::PendingRequest, handle) == 0x30, "PendingRequest::handle offset");
static_assert(sizeof(BNETRequester_5f72e0::PendingRequest) == 0x50, "PendingRequest size");
static_assert(offsetof(BNETRequester_5f72e0::PendingRequests, lock) == 0x10, "PendingRequests::lock offset");
static_assert(offsetof(BNETRequester_5f72e0::PendingRequests, count) == 0x38, "PendingRequests::count offset");
static_assert(offsetof(BNETRequester_5f72e0, pending) == 0x08, "BNETRequester_5f72e0::pending offset");
