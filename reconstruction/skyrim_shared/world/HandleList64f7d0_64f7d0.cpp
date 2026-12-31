// Source exposure: mixed (the pinned image listing; community declarations; CrashLogger PDB names; merged units; through the included headers sibling sources, fo4-private among them).
// Code origin: original reconstruction from the pinned image listing, except the bodies listed under Adapted bodies
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x64f7d0 HandleList64f7d0::Function64f7d0
// CI hash: 0x64f7d0 ?Function64f7d0@HandleList64f7d0@@QEAAHXZ
// Adapted bodies: ReleaseRefHandle and SetNextFree from BSPointerHandleManager::FreeHandle and HandleTableEntry::SetNextFree (bssystem/BSPointerHandleManager_1c7bb0.cpp and .h) in the order of steps of skyrim/ai/ActorProcess_702720.h, with ResetSlot from HandleSmartPointer::Reset of bssystem/BSPointerHandleManager_1c7bb0.h; RemoveUnordered from skyrim/ai/BSPointerHandleManagerInterface.h; BSTArray::DestructItems, run by it, from fo4-private@1b765c70 src/BSCore/BSTArray.h:447 (author-permission) through bscore/BSTArray_ce0a20.h; BSHandleRefObject::DecRefCount as in skyrim/ai/BSPointerHandleManagerInterface.h; NiPointer::~NiPointer as in gamebryo/nimain/NiPointer.h (the community body in CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/N/NiSmartPointer.h has the same form, MIT); BSWriteLockGuard as in bscore/BSReadWriteLock.h (CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/B/BSAtomic.cpp, MIT)
// Sibling source: fo4-private@1b765c70 src/BSCore/BSTArray.h:447
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsmenu/debugtext_ob1_variant.cpp:1535 (similar body: NiPointer::~NiPointer)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bssystem/archive.cpp:2513 (similar body: NiPointer::~NiPointer)
#include "HandleList64f7d0_64f7d0.h"

constexpr std::uint32_t kInvalidFreeIndex = 0xFFFFFFFF;
// A referenced object with more references than this stays in the list.
constexpr std::uint32_t kKeptReferences = 2;
// The number of handles that an emptied list is given room for.
constexpr std::uint32_t kEmptyCapacity = 1000;

using Manager = BSPointerHandleManagerInterface<TESObjectREFR>;

// Makes another slot the next free one after a slot.
static inline void SetNextFree(HandleEntry& a_entry, std::uint32_t a_index)
{
    a_entry.flags = (a_entry.flags & ~Manager::kIndexMask) | (a_index & Manager::kIndexMask);
}

// Drops the reference that a slot holds and empties the slot; it takes an empty slot, too, as the merged HandleSmartPointer::Reset does.
static inline void ResetSlot(BSHandleRefObject*& a_slot)
{
    BSHandleRefObject* const old = a_slot;
    if (old) {
        a_slot = nullptr;
        old->DecRefCount();
    }
}

// Takes a handle out of use: drops the reference its slot holds, puts the slot at the end of the list of free slots and empties the handle.
static inline void ReleaseRefHandle(ObjectRefHandle& a_handle)
{
    if (a_handle.handle) {
        BSWriteLockGuard lock(g_handleLock);

        const std::uint32_t handle = a_handle.handle;
        const std::uint32_t index = handle & Manager::kIndexMask;
        const std::uint32_t age = handle & Manager::kAgeMask;
        HandleEntry&        entry = g_handleTable[index];

        if ((entry.flags & Manager::kInUseBit) != 0 && (entry.flags & Manager::kAgeMask) == age) {
            entry.ptr->refCount &= BSHandleRefObject::kRefCountMask;
            ResetSlot(entry.ptr);
            entry.flags &= ~Manager::kInUseBit;

            if (g_freeListTail == kInvalidFreeIndex) {
                g_freeListHead = index;
            } else {
                SetNextFree(g_handleTable[g_freeListTail], index);
            }
            SetNextFree(entry, index);
            g_freeListTail = index;
        }
        a_handle.handle = 0;
    }
}

// Changes the number of elements that the storage of a list can hold.
static inline void SetCapacity(BSTArray<ObjectRefHandle, BSTArrayHeapAllocator>& a_array, std::uint32_t a_capacity)
{
    BSTArray<ObjectRefHandle, BSTArrayHeapAllocator>::Functor functor(&a_array);
    a_array.SetAllocSize(functor, a_array.QAllocSize(), a_capacity, sizeof(ObjectRefHandle));
}

// Removes the handle at a place and puts the last one there.
static inline void RemoveUnorderedAt(BSTArray<ObjectRefHandle, BSTArrayHeapAllocator>& a_array, BSTArrayIterator<ObjectRefHandle> a_position)
{
    RemoveUnordered(a_array, a_array.IndexOf(a_position), 1);
}

// Removes the first handle whose object is gone, is persistent or has no more than the kept number of references; the handle is taken out
// of use unless the object is persistent. An emptied list is given room again. Gives 0 for a list that was empty, else 1.
std::int32_t HandleList64f7d0::Function64f7d0()
{
    std::int32_t result = 0;
    if (handles.QSize() != 0) {
        bool removed = false;
        BSTArray<ObjectRefHandle, BSTArrayHeapAllocator>::Iterator item = handles.Begin();
        while (item != handles.End() && !removed) {
            ObjectRefHandle        handle = *item;
            ObjectRefPtr reference(handle);
            if (reference && (reference->refCount & BSHandleRefObject::kRefCountMask) > kKeptReferences && !reference->IsPersistent()) {
                ++item;
            } else {
                if (!reference || !reference->IsPersistent()) {
                    ReleaseRefHandle(handle);
                }
                RemoveUnorderedAt(handles, item);
                removed = true;
            }
        }
        if (handles.QSize() == 0) {
            SetCapacity(handles, kEmptyCapacity);
        }
        result = 1;
    }
    return result;
}
