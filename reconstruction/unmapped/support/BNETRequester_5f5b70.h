// Source exposure: mixed (the pinned image listing; the image's RTTI; declarations of the merged FreeFunction_5f3ee0.h).
// Code origin: written from the pinned image listing, from the twin 0x5f49c0 (unmapped/support/FreeFunction_5f49c0); the owner and the platform come from BNETRequester_5f4c40.h
// SPDX-License-Identifier: CC0-1.0
// BNETRequester_5f5b70: STANDIN EXE_RTTI; a partial view of BNETRequester
// BSPlatform::BSUserContentCollection: EXE_RTTI; from the std::function table 0x1900110
// CollectionListCallback, Method, Function5f5b70, Function5fa930: GUESS(low)
// Adapted bodies: the compared body, from its twin 0x5f49c0 (unmapped/support/FreeFunction_5f49c0)
#pragma once

#include <cstdint>
#include <functional>

#include "BNETRequester_5f4c40.h"

namespace BSPlatform
{
class BSUserContentCollection;
}  // namespace BSPlatform

// Receives the answer to a request for a list of collections; the type is that of the std::function table 0x1900110.
using CollectionListCallback = std::function<void(BSPlatform::BNetResult, std::uint64_t, const BSTArray<BSPlatform::BSUserContentCollection, BSTArrayHeapAllocator>&)>;

// The function that starts a request for a list of collections.
class BNETRequester_5f5b70 : public BNETRequester_5f4c40
{
public:
    // The platform function that starts the request.
    using Method = std::uint64_t (BSPlatform::BSBethesdaPlatform::*)(CollectionListCallback a_callback);

    // Starts a request with a_method and remembers it together with a_value; returns the handle.
    std::uint64_t Function5f5b70(std::uint32_t a_kind, Method a_method, std::uint32_t a_value);  // compared: 0x5f5b70

    // Answers a request for a list of collections.
    static void Function5fa930(BSPlatform::BNetResult a_result, std::uint64_t a_handle, const BSTArray<BSPlatform::BSUserContentCollection, BSTArrayHeapAllocator>& a_collections);  // at 0x5fa930, declared only
};
