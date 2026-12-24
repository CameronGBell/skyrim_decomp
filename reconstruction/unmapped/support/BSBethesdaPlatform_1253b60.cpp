// Source exposure: mixed (the image's run-time type information; the pinned image listing; CrashLogger PDB names).
// Code origin: written after unmapped/support/Obj1253fc0 (0x1253fc0), which passes a key and a callback on the same way; the types are this function's own.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none from outside this repository.
// 0x1253b60 BSPlatform::BSBethesdaPlatform::Function1253b60
// CI hash: 0x1253b60 ?Function1253b60@BSBethesdaPlatform@BSPlatform@@QEAA_KHV?$function@$$A6AXW4BNetResult@BSPlatform@@_K@Z@std@@@Z
#include "BSBethesdaPlatform_1253b60.h"

// Sends a request of the given kind while the platform is enabled and returns what the client returns, or -1 when nothing was sent.
std::uint64_t BSPlatform::BSBethesdaPlatform::Function1253b60(int a_kind, ResultCallback a_callback)
{
    std::uint64_t request = static_cast<std::uint64_t>(-1);
    if (enabled && onlineClient) {
        request = onlineClient->Function12a5150(a_kind, a_callback);
    }
    return request;
}
