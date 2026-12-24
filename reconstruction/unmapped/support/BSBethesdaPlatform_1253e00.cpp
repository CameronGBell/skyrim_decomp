// Source exposure: mixed (the image's run-time type information; the pinned image listing; CrashLogger PDB names).
// Code origin: written after unmapped/support/BSBethesdaPlatform_1253b60 (0x1253b60), itself after unmapped/support/Obj1253fc0; the types are this function's own.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none from outside this repository.
// 0x1253e00 BSPlatform::BSBethesdaPlatform::AcceptLegalDocument
// CI hash: 0x1253e00 ?AcceptLegalDocument@BSBethesdaPlatform@BSPlatform@@QEAA_KHV?$function@$$A6AXW4BNetResult@BSPlatform@@_KH@Z@std@@@Z
#include "BSBethesdaPlatform_1253e00.h"

// Sends the acceptance of a legal document while the platform is enabled and returns what the client returns, or -1 when nothing was sent.
std::uint64_t BSPlatform::BSBethesdaPlatform::AcceptLegalDocument(int a_document, AcceptCallback a_callback)
{
    std::uint64_t request = static_cast<std::uint64_t>(-1);
    if (enabled && onlineClient) {
        request = onlineClient->AcceptLegalDocument(a_document, a_callback);
    }
    return request;
}
