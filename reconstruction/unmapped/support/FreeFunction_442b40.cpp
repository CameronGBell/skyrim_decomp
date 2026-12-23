// Source exposure: mixed (the pinned image listing and its RTTI; CrashLogger PDB names; through bsscript/TESForm.h, CommonLibSSE-NG declarations and names from the 2013 linker map).
// Code origin: adapted from the merged unit skyrim_shared/saveload/TempLoadGameBuffer_17a940 (0x17a940): same body on another buffer class and reference type; callees, data and types checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x442b40 Function442b40
// CI hash: 0x442b40 ?Function442b40@@YA_NPEAVBGSLoadGameBuffer@@PEAI@Z
// Adapted bodies: Function442b40 from reconstruction/skyrim_shared/saveload/TempLoadGameBuffer_17a940.cpp
#include "FreeFunction_442b40.h"

// Reads a form id and stores the handle of the actor it names.
bool Function442b40(BGSLoadGameBuffer* a_buffer, std::uint32_t* a_out)
{
    std::uint32_t formID = 0;
    const bool ok = a_buffer->ReadFormID(formID);
    Actor* refr = dynamic_cast<Actor*>(TESForm::LookupByID(formID));
    std::uint32_t handle;
    if (refr && (refr->BSHandleRefObject::unk08 & 0x3FF) == 0) {
        handle = kNullHandle;
    } else {
        CreateRefHandle(handle, refr);
    }
    *a_out = handle;
    return ok;
}
