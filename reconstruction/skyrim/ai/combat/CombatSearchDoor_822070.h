// Source exposure: mixed (community headers; sibling decompilation code; CrashLogger PDB names and layouts, names from a sibling symbol file through BSTArray_ce0a20.h; a sibling body named below, found by the origin check after drafting; the pinned image listing, RTTI).
// Code origin: original declarations from the pinned image listing; names as labelled below, some of them from the sibling body that the .cpp cites.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1403754a0.cpp:53 (similar to BSHandleRefObject::IncRefCount, CC0-1.0; found by the origin check after drafting, not opened, nothing adapted). The compiled body comes from skyrim_shared/refs/BSHandleRefObject.h.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140000000_9_f4.cpp:18 (similar to BSHandleRefObject::DecRefCount, CC0-1.0; found by the origin check after drafting, not opened, nothing adapted). The compiled body comes from skyrim_shared/refs/BSHandleRefObject.h.
// Adapted bodies: none; the cited bodies are only look-alikes
// BSPointerHandle, kRefCountMask, ObjectRefHandle, CombatSearchDoor, doorHandle, linkedDoorHandle: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// refCount: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); the name this unit was drafted with; declared in the included skyrim_shared/refs/BSHandleRefObject.h, which names its own source
// unk08, a_out, unk09, unk0A, handle, g_invalidHandle219e55c, CreateRefHandle17e640, a_reference, GetRefHandle, a_door, a_linkedDoor, SearchDoorArray, Function822070: GUESS(low)
// BSHandleRefObject: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through skyrim_shared/refs/BSHandleRefObject.h
// TESForm: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through skyrim_shared/forms/TESForm.h
// TESObjectREFR: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI; through skyrim_shared/refs/TESObjectREFR_2e6f30.h
#pragma once

#include "../../../skyrim_shared/refs/TESObjectREFR_2e6f30.h"

#include <cstddef>
#include <cstdint>
#include <new>

#include "bscore/BSTArray_ce0a20.h"
#include "gamebryo/nimain/NiPointer_f55f10.h"

static_assert(offsetof(BSHandleRefObject, refCount) == 0x08, "BSHandleRefObject::refCount offset");

template <class T>
class BSPointerHandle
{
public:
    std::uint32_t handle;  // 00
};

static_assert(sizeof(TESForm) == 0x20, "TESForm size");

using ObjectRefHandle = BSPointerHandle<TESObjectREFR>;

// The handle that names nothing.
extern const ObjectRefHandle g_invalidHandle219e55c;

// Gives a_out the handle of a reference; also for a null one.
void CreateRefHandle17e640(ObjectRefHandle& a_out, TESObjectREFR* a_reference);  // callee at 0x17e640

// A reference that nobody holds is not in the handle table yet, or is on its way out: it gets the empty handle.
inline ObjectRefHandle GetRefHandle(TESObjectREFR* a_reference)
{
    if (a_reference && (a_reference->refCount & BSHandleRefObject::kRefCountMask) == 0) {
        return g_invalidHandle219e55c;
    }
    ObjectRefHandle handle;
    CreateRefHandle17e640(handle, a_reference);
    return handle;
}

// A door the members of a combat group look behind for a lost target, and the door on its other side.
struct CombatSearchDoor
{
    CombatSearchDoor(TESObjectREFR* a_door, TESObjectREFR* a_linkedDoor) :
        doorHandle(), linkedDoorHandle(), unk08(false), unk09(false), unk0A(false)
    {
        doorHandle = GetRefHandle(a_door);
        linkedDoorHandle = GetRefHandle(a_linkedDoor);
    }

    ObjectRefHandle doorHandle;        // 00
    ObjectRefHandle linkedDoorHandle;  // 04
    bool            unk08;             // 08
    bool            unk09;             // 09
    bool            unk0A;             // 0A
};
static_assert(sizeof(CombatSearchDoor) == 0xC, "CombatSearchDoor size");

class SearchDoorArray : public BSTArray<CombatSearchDoor, BSTArrayHeapAllocator>
{
public:
    // Appends the record of a door; returns its index, or kNoIndex without memory.
    // The merged CombatGroup_81f390.h declares it without a result, which its caller does not use.
    std::uint32_t Function822070(TESObjectREFR* a_door, NiPointer<TESObjectREFR> a_linkedDoor);  // compared: 0x822070
};
