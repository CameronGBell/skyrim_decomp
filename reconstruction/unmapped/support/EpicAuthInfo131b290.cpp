// Source exposure: mixed (the pinned image listing; the included ServiceRequest.h names the other sources its own includes took).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// 0x131b290 EpicAuthInfo131b290::Clone
// CI hash: 0x131b290 ?Clone@EpicAuthInfo131b290@@UEBA?AV?$OwningPointer131b290@VAuthInfo131b290@@@@XZ
// Adapted bodies: none
#include "EpicAuthInfo131b290.h"

#include <new>

// Copies this sign-in data into a new block from the global hook and hands the copy to the caller.
OwningPointer131b290<AuthInfo131b290> EpicAuthInfo131b290::Clone() const
{
    void* const block = gGlobalAllocFn(sizeof(EpicAuthInfo131b290));
    // The function destroys an object and frees its block. The merged header declares it for a class of its own.
    const auto release = reinterpret_cast<void (*)(void*)>(&ConditionalCallAt131a450);
    return OwningPointer131b290<EpicAuthInfo131b290>(new (block) EpicAuthInfo131b290(*this), release);
}
