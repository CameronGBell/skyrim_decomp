// Source exposure: mixed (the pinned image listing; community declarations; CrashLogger PDB names; merged units; through the included headers sibling sources, fo4-private among them).
// Code origin: original reconstruction from the pinned image listing, except the bodies listed under Adapted bodies
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESForm, TESForm::sourceFiles, TESForm::formFlags, TESForm::formID, TESForm::inGameFormFlags, TESForm::formType: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial view
// TESForm::IsPersistent: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission)
// TESObjectREFR: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; only its two bases are declared
// HandleList64f7d0, Function64f7d0, handles, ReleaseRefHandle, ResetSlot, SetNextFree, SetCapacity, RemoveUnorderedAt, kInvalidFreeIndex, kKeptReferences, kEmptyCapacity, g_handleLock, g_freeListHead, g_freeListTail, TESForm::unk1B, HandleList64f7d0::unk00: GUESS(low)
// Adapted bodies: ReleaseRefHandle and SetNextFree from BSPointerHandleManager::FreeHandle and HandleTableEntry::SetNextFree (bssystem/BSPointerHandleManager_1c7bb0.cpp and .h) in the order of steps of skyrim/ai/ActorProcess_702720.h, with ResetSlot from HandleSmartPointer::Reset of bssystem/BSPointerHandleManager_1c7bb0.h; RemoveUnordered from skyrim/ai/BSPointerHandleManagerInterface.h; BSTArray::DestructItems, run by it, from fo4-private@1b765c70 src/BSCore/BSTArray.h:447 (author-permission) through bscore/BSTArray_ce0a20.h; BSHandleRefObject::DecRefCount as in skyrim/ai/BSPointerHandleManagerInterface.h; NiPointer::~NiPointer as in gamebryo/nimain/NiPointer.h (the community body in CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/N/NiSmartPointer.h has the same form, MIT); BSWriteLockGuard as in bscore/BSReadWriteLock.h (CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/B/BSAtomic.cpp, MIT)
// Sibling source: fo4-private@1b765c70 src/BSCore/BSTArray.h:447
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsmenu/debugtext_ob1_variant.cpp:1535 (similar body: NiPointer::~NiPointer)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bssystem/archive.cpp:2513 (similar body: NiPointer::~NiPointer)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSReadWriteLock.h"
#include "../../skyrim/ai/BSPointerHandleManagerInterface.h"

// A form, as far as the handle list needs it.
class TESForm
{
public:
    virtual ~TESForm();  // 00

    bool IsPersistent() const;  // callee at 0x2e4ac0

    void*         sourceFiles;      // 08
    std::uint32_t formFlags;        // 10
    std::uint32_t formID;           // 14
    std::uint16_t inGameFormFlags;  // 18
    std::uint8_t  formType;         // 1A
    std::uint8_t  unk1B;            // 1B
};
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

class TESObjectREFR : public TESForm, public BSHandleRefObject
{
};

extern BSReadWriteLock g_handleLock;
// volatile: shared free-list head read and updated under lock across threads
extern volatile std::uint32_t g_freeListHead;
// volatile: shared free-list tail read and updated under lock across threads
extern volatile std::uint32_t g_freeListTail;

// The handles of placed objects that an owner keeps.
struct HandleList64f7d0
{
    std::int32_t Function64f7d0();  // compared: 0x64f7d0

    std::uint8_t                    unk00[0x38];  // 00
    BSTArray<ObjectRefHandle, BSTArrayHeapAllocator>       handles;      // 38
};
static_assert(offsetof(HandleList64f7d0, handles) == 0x38, "handles offset");
