// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing; the Fallout 4 sibling, for the body of one allocator, and one more of its lines, which the origin check names; symbol files, sibling sources and the run-time type information through the included bscore/AutoMemContext.h, bscore/MemoryManager.h, skyrim_shared/actors/Actor_180a90.h, skyrim_shared/forms/TESBoundObject_2ffd70.h, skyrim_shared/world/TESWorldSpace_30e510.h and skyrim_shared/world/TESObjectCELL_2dfa60.h, labelled there).
// Code origin: original reconstruction from the pinned image listing; the short members named under Adapted bodies follow merged units and the sibling named there.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: TESWorldSpace::GetPersistentCell and TESWorldSpace::AddToPersistentCell from reconstruction/skyrim_shared/world/TESWorldSpace_310830.cpp; ScriptEventSourceHolder::SendLocationChange from reconstruction/unmapped/support/TESWorldSpace_311510.h; TESObjectCELL::operator new from src/f4global/f4g_140492560.cpp:145 of momusdigital/f4_decomp@ac7151ed, CC0-1.0; no other.
// TESActorLocationChangeEvent, actor, oldLoc, newLoc, BSTEventSource, ScriptEventSourceHolder: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GetScriptEventSourceHolder, BSTEventSource::SendEvent: CRASHLOGGER_PDB(59818@2026.10.24)
// SendLocationChange, AsActor, locationChange, unk000, a_actor, a_oldLoc, a_newLoc, kCellContext, a_size, cell, event, holder, a_reference, context: GUESS(low)
// a_event, Event: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140400000_c_f4.cpp:520 resembles AsActor (not opened; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140492560.cpp:145
// TESObjectCELL::operator new: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); its body is the one of the line above
// AutoMemContext, MemoryManager, Allocate, Instance, IsTemporary, ActorCharacter, Actor, TESWorldSpace, AddCell, GetSkyCell, AddToSkyCell, GetPersistentCell, AddToPersistentCell, persistentCell, TESObjectCELL, AttachReference, CreateCellData, Function2bb150, GetWorldSpace, RemoveReference, TESObjectREFR, BGSLocation, GetCurrentLocation, GetSaveParentCell, Function290e50, Function2e7310, AddChange, IsPersistent, GetStartingWorldOrCell, SetStartingPlace, NiPointer, FormType: from bscore/AutoMemContext.h, bscore/MemoryManager.h, skyrim_shared/actors/Actor_180a90.h, skyrim_shared/forms/TESBoundObject_2ffd70.h, skyrim_shared/world/TESWorldSpace_30e510.h, skyrim_shared/world/TESObjectCELL_2dfa60.h, skyrim_shared/refs/TESObjectREFR_180a90.h, skyrim_shared/forms/TESForm_180a90.h, skyrim_shared/extradata/ExtraDataList_2dfa60.h, skyrim_shared/refs/BSPointerHandle_2e7400.h, the headers these include, labelled there
// formType: from skyrim_shared/forms/TESForm_180a90.h, labelled there
#pragma once

#include "../../bscore/AutoMemContext.h"
#include "../../bscore/MemoryManager.h"
#include "../actors/Actor_180a90.h"
#include "../forms/TESBoundObject_2ffd70.h"
#include "TESWorldSpace_30e510.h"
#include "TESObjectCELL_2dfa60.h"

#include <cstddef>
#include <cstdint>

// Says that an actor has come to another location.
struct TESActorLocationChangeEvent
{
    NiPointer<TESObjectREFR> actor;   // 00
    BGSLocation*             oldLoc;  // 08
    BGSLocation*             newLoc;  // 10
};

// Partial view of an event source.
template <class Event>
class BSTEventSource
{
public:
    void SendEvent(const Event* a_event);  // for TESActorLocationChangeEvent the callee at 0x2fabd0
};

// Partial view of the script-facing event sources. The full class has a merged header of its own, whose
// BSTArray cannot stand beside the one of the reference headers used here.
class ScriptEventSourceHolder
{
public:
    // Tells the listeners about the new location of an actor.
    static void SendLocationChange(const NiPointer<TESObjectREFR>& a_actor, BGSLocation* a_oldLoc, BGSLocation* a_newLoc);

    std::uint8_t                                unk000[0x108];   // 000
    BSTEventSource<TESActorLocationChangeEvent> locationChange;  // 108
};
static_assert(offsetof(ScriptEventSourceHolder, locationChange) == 0x108, "ScriptEventSourceHolder::locationChange offset");

ScriptEventSourceHolder* GetScriptEventSourceHolder();  // callee at 0x1da8f0

inline void ScriptEventSourceHolder::SendLocationChange(const NiPointer<TESObjectREFR>& a_actor, BGSLocation* a_oldLoc,
    BGSLocation* a_newLoc)
{
    ScriptEventSourceHolder* const    holder = GetScriptEventSourceHolder();
    const TESActorLocationChangeEvent event{ a_actor, a_oldLoc, a_newLoc };
    holder->locationChange.SendEvent(&event);
}

// The reference as an actor, or null when it is something else.
inline Actor* AsActor(TESObjectREFR* a_reference)
{
    return a_reference->formType == FormType::ActorCharacter ? static_cast<Actor*>(a_reference) : nullptr;
}

// Takes the memory of a cell from the memory manager of the game.
inline void* TESObjectCELL::operator new(std::size_t a_size)
{
    return MemoryManager::Instance().Allocate(a_size, 0, false);
}

// guess: the context the memory of a new cell is filed under.
constexpr std::uint32_t kCellContext = 0x6A;

// The cell for the persistent references of this world; when there is none, a new one is handed to AddCell (guess: it stores it).
inline TESObjectCELL* TESWorldSpace::GetPersistentCell()
{
    AutoMemContext context(kCellContext);
    if (!persistentCell) {
        TESObjectCELL* const cell = new TESObjectCELL;
        cell->Function2bb150(true);
        cell->CreateCellData();
        AddCell(cell);
    }
    return persistentCell;
}

// Puts a reference into the persistent cell unless it is a temporary one.
inline void TESWorldSpace::AddToPersistentCell(TESObjectREFR* a_reference)
{
    if (a_reference && !a_reference->IsTemporary()) {
        GetPersistentCell()->AttachReference(a_reference, false);
    }
}
