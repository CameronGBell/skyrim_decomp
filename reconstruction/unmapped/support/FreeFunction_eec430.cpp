// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (pinned image, CrashLogger name, community declarations and public sibling code via project headers).
// Code origin: queue operation from the pinned image, reference operations after gamebryo/nimain/NiPointer.h.
// Adapted bodies: IncRefCount from both sibling sources below and DecRefCount from CharmedBaryon/CommonLibSSE-NG@b93280e (MIT, src/RE/N/NiRefObject.cpp), both via NiPointer.h.
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsshader/boltshader.cpp:27 (IncRefCount via NiPointer.h, CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bsshader/distantlodshader_decls.h:21 (IncRefCount via NiPointer.h, CC0-1.0)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh-root-includes.json
// 0xeec430 QueueNiRefObjectForDeferredRelease
// CI hash: 0xeec430 ?QueueNiRefObjectForDeferredRelease@@YAXAEBV?$NiPointer@VDeferredObject_eec430@@@@@Z
#include "FreeFunction_eec430.h"

// Keep a reference until the next drain if the object has few holders left.
void QueueNiRefObjectForDeferredRelease(const NiPointer<DeferredObject_eec430>& object)
{
    constexpr unsigned kMaxDeferredRefs = 2;
    ReleaseLock_eec430 guard(g_deferredReleaseLock331c630);
    if (!g_releasingDeferred331c628 && object && object->references <= kMaxDeferredRefs) {
        g_pendingReleases20cee08.Add(object);
    }
}
