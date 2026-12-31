// Source exposure: mixed (the pinned image listing; the image's RTTI; declarations of the merged FreeFunction_5f3ee0.h).
// Code origin: written from the pinned image listing, from the twin 0x5f49c0 (unmapped/support/FreeFunction_5f49c0); the owner comes from BNETRequester_5f72e0.h
// SPDX-License-Identifier: CC0-1.0
// BSPlatform::BSBethesdaPlatform, BSPlatform::BNetResult, BSPlatform::BSUserContent, BSTArray, BSTArrayHeapAllocator: EXE_RTTI; the platform from the table of the object, the rest from the std::function table 0x19000d8
// BSTSingletonSDM, BSTSingletonSDMBase, BSTSDMTraits, BSTSingletonSDMOpStaticBuffer: STANDIN EXE_RTTI; the bases of the platform
// BNETRequester_5f4c40: STANDIN EXE_RTTI; a partial view of BNETRequester
// State1598ef0, Fn1598ef0: declared in the included FreeFunction_5f3ee0.h, labelled there
// BSTSDMTraits::SingletonOperations, g_platform31e0138, UserContentListCallback, Method, kNoRequest, Function5f4c40, Function5f6f50, Function5fa6f0: GUESS(low)
// Adapted bodies: the compared body, from its twin 0x5f49c0 (unmapped/support/FreeFunction_5f49c0)
#pragma once

#include <cstdint>
#include <functional>

#include "BNETRequester_5f72e0.h"
#include "FreeFunction_5f3ee0.h"

template <class T>
struct BSTSingletonSDMOpStaticBuffer
{};

template <class T, class Operations>
struct BSTSDMTraits
{
    using SingletonOperations = Operations;
};

template <class Traits>
struct BSTSingletonSDMBase : public Traits, public Traits::SingletonOperations
{};

// The base of a class that has one instance, kept in a static buffer.
template <class T, template <class> class Operations>
struct BSTSingletonSDM : public BSTSingletonSDMBase<BSTSDMTraits<T, Operations<T>>>
{};

template <class T, class Allocator>
class BSTArray;

class BSTArrayHeapAllocator;

namespace BSPlatform
{
// The outcome of a request to the online service.
enum BNetResult : int;
class BSUserContent;

// The client of the online service; its functions start a request and return the request's handle.
class BSBethesdaPlatform : public BSTSingletonSDM<BSBethesdaPlatform, BSTSingletonSDMOpStaticBuffer>
{
public:
    virtual ~BSBethesdaPlatform();
};
}  // namespace BSPlatform

extern BSPlatform::BSBethesdaPlatform* g_platform31e0138;

// Receives the answer to a request for a list of user content: the outcome, the request's handle and the list.
using UserContentListCallback = std::function<void(BSPlatform::BNetResult, std::uint64_t, const BSTArray<BSPlatform::BSUserContent, BSTArrayHeapAllocator>&)>;

// The functions that start a request for a list of user content.
class BNETRequester_5f4c40 : public BNETRequester_5f72e0
{
public:
    // The platform function that starts the request.
    using Method = std::uint64_t (BSPlatform::BSBethesdaPlatform::*)(UserContentListCallback a_callback);

    // The handle the platform returns when it could not start a request.
    static constexpr std::uint64_t kNoRequest = static_cast<std::uint64_t>(-1);

    // Starts a request with a_method and remembers it together with a_value; returns the handle.
    std::uint64_t Function5f4c40(std::uint32_t a_kind, std::uint32_t a_value, Method a_method, const char* a_name);  // compared: 0x5f4c40

    // Queues a response that carries only an error.
    void Function5f6f50(std::uint32_t a_kind, const char* a_name, std::uint32_t a_result);  // callee at 0x5f6f50

    // Answers a request for a list of user content.
    static void Function5fa6f0(BSPlatform::BNetResult a_result, std::uint64_t a_handle, const BSTArray<BSPlatform::BSUserContent, BSTArrayHeapAllocator>& a_content);  // at 0x5fa6f0, declared only
};
