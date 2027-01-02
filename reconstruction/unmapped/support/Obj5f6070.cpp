// Source exposure: mixed (pinned image listing, RTTI and project headers).
// Code origin: original reconstruction using the included declarations.
// SPDX-License-Identifier: CC0-1.0
// BNETRequester_5f42a0: STANDIN EXE_RTTI; partial BNETRequester
// BSPlatform::BNetResult, BSPlatform::BSBethesdaPlatform: EXE_RTTI; via BNETRequester_5f42a0.h and its includes.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x5f6070 Obj5f6070::Function5f6070
// Adapted bodies: request dispatch follows the same pattern as BNETRequester_5f42a0::Function5f42a0 in reconstruction/unmapped/support/BNETRequester_5f42a0.cpp (CC0-1.0).
// CI hash: 0x5f6070 ?Function5f6070@Obj5f6070@@QEAA_KIPEBD00UContext@1@I@Z
#include "Obj5f6070.h"

// On success, pass a retained copy of the context to the pending request list.
std::uint64_t Obj5f6070::Function5f6070(unsigned kind, const char* name, const char* text, const char* resource, Context context, unsigned flags)
{
    if (!Fn1598ef0()->flag11F) {
        Function5f6f50(kind, name, 0x30);
        return kNoRequest;
    }

    const auto handle = Function1257a40(g_platform31e0138, resource, context.Get(), flags, &Function5f9ea0);
    if (handle != kNoRequest) {
        pending.Function5f72e0(kind, name, handle, text);
        Function5f74e0(&pending, handle, context);
    } else {
        Function5f6f50(kind, name, 2);
    }
    return handle;
}
