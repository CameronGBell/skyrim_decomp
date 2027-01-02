// Source exposure: mixed (pinned image listing and project declarations).
// Code origin: reconstruction adapted from the dispatch in Obj5f6220.cpp.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x5f63a0 Obj5f63a0::Function5f63a0
// Adapted bodies: Function5f63a0 follows reconstruction/unmapped/support/Obj5f6220.cpp (CC0-1.0), forwarding two more arguments.
// CI hash: 0x5f63a0 ?Function5f63a0@Obj5f63a0@@QEAA_KIPEBDIIUContext@Obj5f6070@@@Z
#include "Obj5f63a0.h"

// On success, pass a retained copy of the context to the pending request list.
std::uint64_t Obj5f63a0::Function5f63a0(unsigned kind, const char* name, unsigned first, unsigned second, Context context)
{
    if (!Fn1598ef0()->flag11F) {
        Function5f6f50(kind, name, 0x30);
        return kNoRequest;
    }

    const auto handle = Function1257bb0(g_platform31e0138, first, second, context.Get(), &Function5faa90);
    if (handle != kNoRequest) {
        Function5f7140(&pending, kind, name, handle);
        Function5f74e0(&pending, handle, context);
    } else {
        Function5f6f50(kind, name, 2);
    }
    return handle;
}
