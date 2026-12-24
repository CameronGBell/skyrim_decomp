// Source exposure: mixed (the pinned image listing; the included ServiceRequest.h names the other sources its own includes took).
// Code origin: reconstruction from the pinned image listing; follows 0x131b290 (unmapped/support/EpicAuthInfo131b290.cpp, pull request 3682), the same function of another class
// SPDX-License-Identifier: CC0-1.0
// 0x131b370 SteamAuthInfo131b370::Clone
// CI hash: 0x131b370 ?Clone@SteamAuthInfo131b370@@UEBA?AV?$OwningPointer131b370@VAuthInfo131b370@@@@XZ
// Adapted bodies: the compared body, nearly the same as that of 0x131b290 (unmapped/support/EpicAuthInfo131b290.cpp, pull request 3682)
#include "SteamAuthInfo131b370.h"

#include <new>

// Copies this sign-in data into a new block from the global hook and hands the copy to the caller.
OwningPointer131b370<AuthInfo131b370> SteamAuthInfo131b370::Clone() const
{
    void* const block = gGlobalAllocFn(sizeof(SteamAuthInfo131b370));
    // The merged function takes any object whose first virtual function destroys it; the owner passes a plain pointer.
    return OwningPointer131b370<SteamAuthInfo131b370>(new (block) SteamAuthInfo131b370(*this), reinterpret_cast<void (*)(void*)>(&ConditionalCallAt131a4d0));
}
