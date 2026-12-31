// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x311510 TESWorldSpace::MoveToSkyCell
// CI hash: 0x311510 ?MoveToSkyCell@TESWorldSpace@@QEAAXPEAVTESObjectREFR@@@Z
// Adapted bodies: NiPointer and the count functions in the header from reconstruction/skyrim_shared/world/ReferenceEntries_2dba60.h; no other.

#include "TESWorldSpace_311510.h"

// Puts a reference into the cell that holds what is in no other cell of the world. An actor's change of location is announced.
void TESWorldSpace::MoveToSkyCell(TESObjectREFR* a_reference)
{
    if (!a_reference) {
        return;
    }
    TESObjectCELL* const cell = GetSkyCell();
    if (cell) {
        BGSLocation* oldLoc = nullptr;
        Actor* const actor = a_reference->AsActor();
        if (actor) {
            oldLoc = actor->GetCurrentLocation();
        }
        cell->AddReference(a_reference);
        a_reference->MoveRefToNewSpace(nullptr, this);
        if (actor) {
            actor->Function676030();
            BGSLocation* const newLoc = actor->GetCurrentLocation();
            if (newLoc != oldLoc) {
                ScriptEventSourceHolder::SendLocationChange(NiPointer<TESObjectREFR>(a_reference), oldLoc, newLoc);
            }
        }
    }
}
