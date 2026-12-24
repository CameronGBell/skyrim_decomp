// Source exposure: mixed (the image's run-time type information; the pinned image listing; CrashLogger PDB names).
// Code origin: written after unmapped/support/BSBethesdaPlatform_1253b60 (0x1253b60), itself after unmapped/support/Obj1253fc0; the types are this function's own.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none from outside this repository.
// 0x1255b10 BSPlatform::BSBethesdaPlatform::Function1255b10
// CI hash: 0x1255b10 ?Function1255b10@BSBethesdaPlatform@BSPlatform@@QEAA_KIV?$function@$$A6AXW4BNetResult@BSPlatform@@_KAEBV?$BSTArray@VBSUserContent@BSPlatform@@VBSTArrayHeapAllocator@@@@@Z@std@@@Z
#include "BSBethesdaPlatform_1255b10.h"

// Sends a user content request while the platform is enabled and returns what the client returns, or -1 when nothing was sent.
std::uint64_t BSPlatform::BSBethesdaPlatform::Function1255b10(std::uint32_t a_arg, ContentCallback a_callback)
{
    std::uint64_t request = static_cast<std::uint64_t>(-1);
    if (enabled && contentClient) {
        request = contentClient->Function12be910(a_arg, a_callback);
    }
    return request;
}
