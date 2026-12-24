// Source exposure: mixed (the pinned image listing and its RTTI; CrashLogger PDB names; through Projectile_7fe200.h, CommonLibSSE-NG declarations).
// Code origin: adapted from the merged unit skyrim_shared/saveload/TempLoadGameBuffer_17a940 (0x17a940): same body with another reference type; callees, data and types checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x64c530 Function64c530
// CI hash: 0x64c530 ?Function64c530@@YA_NPEAVBGSLoadGameBuffer@@PEAI@Z
// Adapted bodies: Function64c530 from reconstruction/skyrim_shared/saveload/TempLoadGameBuffer_17a940.cpp
#include "FreeFunction_64c530.h"

// Reads a form id and stores the handle of the projectile it names.
bool Function64c530(BGSLoadGameBuffer* a_buffer, std::uint32_t* a_out)
{
    std::uint32_t formID = 0;
    const bool ok = a_buffer->ReadFormID(formID);
    Projectile* refr = dynamic_cast<Projectile*>(LookupFormByID(formID));
    std::uint32_t handle;
    if (refr && (refr->refCount & BSHandleRefObject::kRefCountMask) == 0) {
        handle = kNullHandle;
    } else {
        CreateRefHandle64c930(handle, refr);
    }
    *a_out = handle;
    return ok;
}
