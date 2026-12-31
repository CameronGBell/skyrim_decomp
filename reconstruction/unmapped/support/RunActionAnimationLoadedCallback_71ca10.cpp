// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: written from the pinned image listing; the object layout follows the merged RunActionAnimationLoadedCallback_71bdf0.h
// SPDX-License-Identifier: CC0-1.0
// 0x71ca10 RunActionAnimationLoadedCallback::~RunActionAnimationLoadedCallback
// CI hash: 0x71ca10 ??1RunActionAnimationLoadedCallback@@UEAA@XZ
// Adapted bodies: none
#include "RunActionAnimationLoadedCallback_71ca10.h"

// Frees the handle of a temporary target before the members are released.
RunActionAnimationLoadedCallback::~RunActionAnimationLoadedCallback()
{
    if (target.ptr && target.ptr->IsTemporary()) {
        RefHandle71ca10 handle;
        FreeHandle1c7bb0(GetHandle2f60c0(target.ptr, &handle));
    }
}
