// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x191b40 Function191b40
// 0x191aa0 Function191aa0
// Adapted bodies: The NiPoint3 helpers come from gamebryo/nimain/NiPoint3_2dfa60.h, which adapts them from CommonLibSSE-NG.
#include "FreeFunction_191aa0.h"

// The space that holds the reference the handle names, or null when the handle is stale.
TESForm* Function191b40(const ObjectRefHandle& a_handle)
{
    const ObjectRefHandle handle(a_handle);
    ObjectRefHandlePtr    refr(handle);
    return refr ? refr->Function2f3d30() : nullptr;
}

// Copies the position and replaces the reference with the space that holds it.
void Function191aa0(const RefPosition& a_in, SpacePosition& a_out)
{
    TESForm* const space = Function191b40(a_in.handle);
    a_out.position = a_in.position;
    a_out.space = space;
}
