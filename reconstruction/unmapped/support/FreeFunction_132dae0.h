// Source exposure: mixed (the pinned image listing; the sources of the included bscore/BSTArrayIterator_1daec0.h, unmapped/support/BSAsyncRequest_12b1fc0.h, unmapped/support/BSContentId.h, unmapped/support/Buffer126ded0.h, unmapped/support/Buffer1281dd0.h, unmapped/support/FixedList.h, unmapped/support/FixedVector_1404890.h, unmapped/support/FreeFunction_133d920.h and unmapped/support/StdAllocator.h, run-time type information, community declarations, CrashLogger PDB names, sibling sources and sibling symbol names among them, labelled there).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none
// SearchPlayerBundles_132dae0, SendSearchPlayerBundles: GUESS(low); named after the request name that the function records
// bnet::ICopyableCallable, BSPlatform::BSAsyncRequest, BSPlatform::BNetResult, bnet::Callback, bnet::HttpResponseInfo, bnet::AsyncOperationProxy, bnet::UniquePtr, BSPlatform::BSContentId, BSPlatform::BSUserContent, bnet::impl::StdAllocator: EXE_RTTI; as in the included headers
// bnet::impl::FixedVector: CRASHLOGGER_PDB(59818@2026.10.24); as in the included header
// BundleSearchParams, unk358, unk398, text, unk450, unk5F0, unk630: GUESS(low); as in the merged header of this class, where the first list has another type
// RegisterRequest, NameRequest, GetService, Service_12e8b90, kInvalidRequest, Function1252f90, GetText, Buffer126ded0, Buffer1281dd0, FixedList, push_back, SetDefaults_133d920, InlineString, bnet::Optional, SearchParams, Function, Params: GUESS(low); as in the included headers
// Handler_1af00f0, Destroy_133b860, FoundCallback_132dae0, gRequestName_1aef6e8: GUESS(low)
// bnet::Mods::ListBundlesResponse: EXE_RTTI; as in the merged unmapped/support/FreeFunction_132d020.h
// BSTArray: from bscore/BSTArray.h, labelled there
// BSTArrayIterator, begin, end: from bscore/BSTArrayIterator_1daec0.h, labelled there
// RequestAgent, client: from unmapped/support/BSAsyncRequest.h, labelled there
// BundlesCallback, Mods: GUESS(low); as in the merged unit of the search for the default bundles
// a_agent, a_ids, a_callback, a_params, a_service, a_callable, number, params, proxy, it: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <functional>

#include "BSAsyncRequest_12b1fc0.h"
#include "BSContentId.h"
#include "Buffer126ded0.h"
#include "Buffer1281dd0.h"
#include "FixedList.h"
#include "FixedVector_1404890.h"
#include "FreeFunction_133d920.h"
#include "StdAllocator.h"
#include "bscore/BSTArrayIterator_1daec0.h"

namespace bnet { namespace Mods {
class ListBundlesResponse;
}}  // namespace bnet::Mods
using BundlesCallback = bnet::Callback<bnet::UniquePtr<bnet::Mods::ListBundlesResponse>, bnet::HttpResponseInfo>;

// What a search for bundles asks for.
// RULE-EXCEPTION: R1, the function adds to the first list through the push_back of bnet::impl::FixedVector; the type the merged BundleSearchParams.h gives that list has no such add.
struct BundleSearchParams : public SearchParams
{
    // noexcept: a_callback waits for its clean-up at this call, which has no entry in the exception data while the later call of SetDefaults_133d920 has one; the callee calls nothing and only writes constants into the object, so it cannot throw.
    BundleSearchParams() noexcept;  // callee at 0x13356d0
    ~BundleSearchParams();          // callee at 0x1336f00

    bnet::impl::FixedVector<const char*, 4, 1, 0, bnet::impl::StdAllocator<const char*>> unk358;  // 358
    bnet::Optional<InlineString<0x40>>                                                   unk398;  // 398
    bnet::Optional<InlineString<0x28>>                                                   text;    // 400
    FixedList<Buffer126ded0, std::uint64_t, 0x30>                                        unk450;  // 450
    FixedList<Buffer1281dd0, std::uint64_t, 0x4>                                         unk5F0;  // 5F0
    bnet::Optional<bool>                                                                 unk630;  // 630
};
static_assert(offsetof(BundleSearchParams, unk630) == 0x630, "BundleSearchParams::unk630 offset");

// Handles the reply; it captures nothing. Only declared here, its body is not part of this unit.
struct Handler_1af00f0
{
    void operator()(BundlesCallback::Params&& a_params) const;
};

// Destroys the handler's wrapper where it was built. The merged VirtualTail header of this address declares it for an unnamed class.
void Destroy_133b860(BundlesCallback::Function::ICopyableCallable* a_callable);  // callee at 0x133b860

// Sends the search. The merged unit of this address has it as a template member over placeholder types.
bnet::AsyncOperationProxy SendSearchPlayerBundles(Service_12e8b90* a_service, const BundleSearchParams& a_params, const BundlesCallback& a_callback);  // callee at 0x12e6530

namespace BSPlatform {
class BSUserContent;
}  // namespace BSPlatform
using FoundCallback_132dae0 = std::function<void(BSPlatform::BNetResult, std::uint64_t, const BSTArray<BSPlatform::BSUserContent>&)>;

extern const char gRequestName_1aef6e8[];

std::uint64_t SearchPlayerBundles_132dae0(RequestAgent* a_agent, const BSTArray<BSPlatform::BSContentId>& a_ids, FoundCallback_132dae0 a_callback);  // compared: 0x132dae0
