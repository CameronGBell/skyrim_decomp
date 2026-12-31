// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (community declarations; CrashLogger PDB names; names in merged units of this repository; the pinned image listing; the sources the included headers name, sibling sources, RTTI).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// ActorProcess, TESBoundObject: EXE_RTTI; partial views, the community headers call ActorProcess AIProcess
// ActorProcess::genericLocations, ActorProcess::acquireObject, ActorProcess::savedAcquireObject: CRASHLOGGER_PDB(59818@2026.10.24)
// ActorProcess::objectsToAcquire: GUESS(low); as in the merged skyrim/ai/ActorProcess_6e66a0.h
// ObjectstoAcquire: CRASHLOGGER_PDB(59818@2026.10.24); the size is recorded there
// ObjectstoAcquire::hRef, pObject, iAmount, bSteal, bKill: GUESS(low); as in the merged skyrim/ai/AIProcess_6ed650.h
// ActorProcess::RemoveReference, a_ref, a_out, handle, entry, object, node, previous, HandleOf6ea540, unk00, unk14, unk26: GUESS(low); from what the function does
// CreateRefHandle17e640, g_invalidHandle219e55c: GUESS(low); as in the merged units that use them
// BSHandleRefObject: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through skyrim_shared/refs/BSHandleRefObject.h
// TESForm: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through skyrim_shared/forms/TESForm.h
// TESObjectREFR: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI; through skyrim_shared/refs/TESObjectREFR_2e6f30.h
// BSSimpleList: from bscore/BSSimpleList.h, labelled there
// BSPointerHandle: from skyrim_shared/refs/BSPointerHandleLookup.h, labelled there
#pragma once

#include "../../skyrim_shared/refs/TESObjectREFR_2e6f30.h"

#include <cstddef>
#include <cstdint>

#include "bscore/BSSimpleList.h"
#include "skyrim_shared/refs/BSPointerHandleLookup.h"

class TESBoundObject;

static_assert(sizeof(TESForm) == 0x20, "TESForm size");

void CreateRefHandle17e640(BSPointerHandle<TESObjectREFR>& a_out, TESObjectREFR* a_ref);  // callee at 0x17e640
extern const std::uint32_t g_invalidHandle219e55c;  // rva: 0x219e55c; the number of a handle that names nothing

// The handle of a reference; a reference whose count has dropped to zero gets the null handle.
inline BSPointerHandle<TESObjectREFR> HandleOf6ea540(TESObjectREFR* a_ref)
{
    BSPointerHandle<TESObjectREFR> handle;
    if (a_ref && (a_ref->refCount & BSHandleRefObject::kRefCountMask) == 0) {
        handle.handle = g_invalidHandle219e55c;
    } else {
        CreateRefHandle17e640(handle, a_ref);
    }
    return handle;
}

// Something an actor means to pick up, and the reference that is or holds it.
struct ObjectstoAcquire
{
    BSPointerHandle<TESObjectREFR> hRef;      // 00
    TESBoundObject*                pObject;   // 08
    std::int32_t                   iAmount;   // 10
    std::uint32_t                  unk14[4];  // 14
    bool                           bSteal;    // 24
    bool                           bKill;     // 25
    std::uint16_t                  unk26;     // 26
};
static_assert(sizeof(ObjectstoAcquire) == 0x28, "ObjectstoAcquire size");

// The list members the image calls out of line, one for each element type.
template <>
void BSSimpleList<ObjectstoAcquire*>::RemoveAll(void (*a_delete)(BSSimpleList<ObjectstoAcquire*>*, void*), void* a_data);  // callee at 0x6eff50
template <>
BSSimpleList<TESObjectREFR*>::~BSSimpleList();  // callee at 0x17b860

// Partial view up to the saved object to acquire.
class ActorProcess
{
public:
    // Forgets a reference: as something to acquire and as a location.
    void RemoveReference(TESObjectREFR* a_ref);  // compared: 0x6ea540

    std::uint64_t                   unk00[12];           // 00
    BSSimpleList<ObjectstoAcquire*> objectsToAcquire;    // 60
    BSSimpleList<TESObjectREFR*>    genericLocations;    // 70
    ObjectstoAcquire*               acquireObject;       // 80
    ObjectstoAcquire*               savedAcquireObject;  // 88
};
static_assert(offsetof(ActorProcess, objectsToAcquire) == 0x60, "ActorProcess::objectsToAcquire offset");
static_assert(offsetof(ActorProcess, savedAcquireObject) == 0x88, "ActorProcess::savedAcquireObject offset");
