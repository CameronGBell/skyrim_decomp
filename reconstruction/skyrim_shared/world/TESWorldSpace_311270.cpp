// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing; through the header of this unit, the Fallout 4 sibling, as the label lines there say; symbol files, sibling sources and the run-time type information through the included bscore/AutoMemContext.h, bscore/MemoryManager.h, skyrim_shared/actors/Actor_180a90.h, skyrim_shared/forms/TESBoundObject_2ffd70.h, skyrim_shared/world/TESWorldSpace_30e510.h and skyrim_shared/world/TESObjectCELL_2dfa60.h, labelled there).
// Code origin: original reconstruction from the pinned image listing; the short members of the header follow merged units and, for one allocator, the sibling named there.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x311270 TESWorldSpace::AddToSkyCell
// CI hash: 0x311270 ?AddToSkyCell@TESWorldSpace@@QEAAXPEAVTESObjectREFR@@@Z
// Adapted bodies: none in this file; the header names those of its short members.
// Labels: in the header of this unit.
// kCellChanged: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); a change flag of a reference
// skyCell, saveCell, oldWorld, persistent: GUESS(low)
// extraList: from skyrim_shared/refs/TESObjectREFR_180a90.h, labelled there
#include "TESWorldSpace_311270.h"

// The change flag of a reference that has come to another cell.
constexpr std::uint32_t kCellChanged = 1 << 3;

// Puts a reference into the sky cell of this world. A persistent one also leaves the persistent cell of its old world for the
// one of this world. An actor's change of location is announced.
void TESWorldSpace::AddToSkyCell(TESObjectREFR* a_reference)
{
    if (!a_reference) {
        return;
    }
    TESObjectCELL* const skyCell = GetSkyCell();
    if (!skyCell) {
        return;
    }

    Actor* const       actor = AsActor(a_reference);
    BGSLocation* const oldLoc = actor ? actor->GetCurrentLocation() : nullptr;

    a_reference->Function2e7310();
    if (!a_reference->extraList.GetStartingWorldOrCell()) {
        a_reference->extraList.SetStartingPlace(a_reference);
    }

    const bool     persistent = a_reference->IsPersistent();
    TESWorldSpace* oldWorld = nullptr;
    if (persistent) {
        const TESObjectCELL* const saveCell = a_reference->GetSaveParentCell();
        if (saveCell) {
            oldWorld = saveCell->GetWorldSpace();
        }
    }
    if (!oldWorld) {
        oldWorld = a_reference->GetWorldSpace();
    }
    if (persistent && oldWorld != this && oldWorld && oldWorld->persistentCell) {
        oldWorld->persistentCell->RemoveReference(a_reference);
    }

    skyCell->AttachReference(a_reference, false);
    if (!a_reference->Function290e50()) {
        a_reference->AddChange(kCellChanged);
    }
    if (persistent && oldWorld != this) {
        AddToPersistentCell(a_reference);
    }

    if (actor) {
        BGSLocation* const newLoc = actor->GetCurrentLocation();
        if (newLoc != oldLoc) {
            ScriptEventSourceHolder::SendLocationChange(NiPointer<TESObjectREFR>(a_reference), oldLoc, newLoc);
        }
    }
}
