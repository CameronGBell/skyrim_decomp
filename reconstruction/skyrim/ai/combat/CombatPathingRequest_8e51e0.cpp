// Source exposure: mixed (the executable's run-time type information; the public Fallout 4 sibling decompilation and symbol names of the 2013 map, through merged headers; community declarations; CrashLogger PDB names; address library names; the pinned image listing; the Fallout 3 and FNV sibling sources, for resemblance only).
// Code origin: original reconstruction from the pinned image listing; names are labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x8e51e0 CombatPathingRequest::LoadGame
// Adapted bodies: none
#include "CombatPathingRequest_8e51e0.h"

// Reads what SaveGame wrote: the base request, the target, two values, the solution and an object that nothing keeps.
void CombatPathingRequest::LoadGame(BGSLoadGameBuffer* a_buffer)
{
    PathingStreamLoadGame stream(a_buffer);
    PathingRequest::Slot04(stream);
    std::uint32_t formID = 0;
    a_buffer->ReadFormID(formID);
    target.handle = GetActorHandle(dynamic_cast<Actor*>(LookupFormByID(formID)));
    a_buffer->LoadValue(unk104);
    a_buffer->LoadValue(unk108);
    BSPathingStreamRead& in = stream;  // the call goes through the vftable, so by way of the base
    in.DoReadPathingSolution(solution);
    // NOTE: original reads the object that SaveGame writes last and lets it go again.
    NiPointer<CombatObject> object;
    object = a_buffer->LoadObject();
}
