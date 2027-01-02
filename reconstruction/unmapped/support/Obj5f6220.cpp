// Source exposure: mixed (pinned image listing, RTTI and project headers).
// Code origin: original reconstruction using the included declarations.
// SPDX-License-Identifier: CC0-1.0
// BNETRequester_5f42a0: STANDIN EXE_RTTI; partial BNETRequester
// BSPlatform::BNetResult, BSPlatform::BSBethesdaPlatform: EXE_RTTI; via BNETRequester_5f42a0.h and its includes.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x5f6220 Obj5f6220::Function5f6220
// Adapted bodies: request dispatch follows the same pattern as BNETRequester_5f42a0::Function5f42a0 in reconstruction/unmapped/support/BNETRequester_5f42a0.cpp (CC0-1.0).
// CI hash: 0x5f6220 ?Function5f6220@Obj5f6220@@QEAA_KIPEBDUContext@Obj5f6070@@@Z
#include "Obj5f6220.h"

// On success, pass a retained copy of the context to the pending request list.
std::uint64_t Obj5f6220::Function5f6220(unsigned kind, const char* name, Context context)
{
    if (!Fn1598ef0()->flag11F) {
        Function5f6f50(kind, name, 0x30);
        return kNoRequest;
    }

    const auto handle = Function1257b00(g_platform31e0138, context.Get(), &Function5faa90);
    if (handle != kNoRequest) {
        Function5f7140(&pending, kind, name, handle);
        Function5f74e0(&pending, handle, context);
    } else {
        Function5f6f50(kind, name, 2);
    }
    return handle;
}
