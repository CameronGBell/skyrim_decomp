// Source exposure: mixed (pinned image listing, RTTI and project headers).
// Code origin: original reconstruction using the included declarations.
// SPDX-License-Identifier: CC0-1.0
// BNETRequester_5f42a0: STANDIN EXE_RTTI; partial BNETRequester
// BSPlatform::BNetResult, BSPlatform::BSBethesdaPlatform: EXE_RTTI; via BNETRequester_5f42a0.h and its includes.
// Fn1598ef0, flag11F, pending, PendingRequests, Function5f6f50, kNoRequest, g_platform31e0138: declared in the included request headers.
// std::_Ref_count_base, _Incref, _Decref: the pinned toolchain <memory> declarations.
// Obj5f6220, Response: GUESS(low) STANDIN
// Function5faa90, Function5f7140, Function1257b00, Function5f6220, kind: GUESS(low) STANDIN
// name, context, handle: GUESS(low) STANDIN
#pragma once

#include "Obj5f6070.h"

// This request uses the same context and pending list as the request with text.
struct Obj5f6220 : Obj5f6070
{
    // Signature from the callback table at 0x19001f0.
    using Response = std::function<void(BSPlatform::BNetResult, std::uint64_t, std::shared_ptr<void>, std::uint64_t)>;
    static void Function5faa90(BSPlatform::BNetResult, std::uint64_t, std::shared_ptr<void>, std::uint64_t);
    static void Function5f7140(PendingRequests*, unsigned, const char*, std::uint64_t);

    static std::uint64_t Function1257b00(BSPlatform::BSBethesdaPlatform*, void*, Response);
    std::uint64_t Function5f6220(unsigned kind, const char* name, Context context);
};
