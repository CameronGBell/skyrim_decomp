// Source exposure: mixed (run-time type information through Callback.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Response12d30d0, requestId, response, result, info, unk440, Owner12d30d0, unk00, unk18, ResultOf12b4840, a_result, Finish12d3900, a_unk, a_owner, Operation12d30d0, Function12d30d0, a_response, ReadResult, owner: GUESS(low) STANDIN; original names are unknown
// void_t, HttpResponseInfo: labelled in Callback.h
#pragma once

#include <cstddef>
#include <cstdint>

#include "Callback.h"

// The reply of a request that returns nothing but its HTTP response. It starts as the merged bnet::VoidParams (Callback.h) does.
struct Response12d30d0
{
    std::uint64_t          requestId;  // 000
    bnet_std::void_t       response;   // 008
    std::uint64_t          result;     // 010
    bnet::HttpResponseInfo info;       // 018
    bnet_std::void_t       unk440;     // 440, guess: there is room for a member here, but nothing of it is moved
};
static_assert(offsetof(Response12d30d0, info) == 0x18, "Response12d30d0::info offset");
static_assert(offsetof(Response12d30d0, unk440) == 0x440, "Response12d30d0::unk440 offset");

struct Owner12d30d0
{
    std::uint64_t unk00[3];  // 00
    void*         unk18;     // 18
};

std::uint32_t ResultOf12b4840(std::uint64_t a_result);                                 // callee at 0x12b4840
void          Finish12d3900(void* a_unk, std::uint32_t a_result, Owner12d30d0* a_owner);  // callee at 0x12d3900

class Operation12d30d0
{
public:
    void Function12d30d0(Response12d30d0&& a_response);  // compared: 0x12d30d0

    // The result that the response stands for. It takes the response by value: the image moves all of it, both texts too, before the
    // result is read.
    static std::uint32_t ReadResult(Response12d30d0 a_response) { return ResultOf12b4840(a_response.result); }

    void*         unk00;  // 00
    Owner12d30d0* owner;  // 08
};
static_assert(offsetof(Operation12d30d0, owner) == 0x8, "Operation12d30d0::owner offset");
