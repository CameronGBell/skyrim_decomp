// Source exposure: mixed (the pinned image listing; community headers; sibling symbol data, 2013 map names and Fallout 4 PDB names through the included merged headers; the public Fallout 4 sibling decompilation).
// Code origin: original reconstruction from the pinned image listing; the append step follows bscore/BSTEventSource_1c81a0.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1427448a0.cpp:212 resembles BSTArray::Add (found by the origin check after drafting; not opened for this note, and the unit records no body adapted from it; CC0-1.0)
// Adapted bodies: BSTArray::Add, ConstructItems and the BSAutoLock constructor from the merged bscore/BSTEventSource_1c81a0.h
// BSTEventSource, RemoveEventSink, a_sink: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// event_source_send, BSAutoLock, pLock, BSTArray, BSTArrayBase, BSTArrayHeapAllocator, BSTArrayAllocatorFunctor, BSSpinLock: from leaves/BSTEventSource.h, skyrim_shared/quest/TESQuest_3d0220.h and bscore/BSSpinLock.h
// BSTArray::Add, arElement, arLock: SYMBOLS(fo4-pdb); as in leaves/BSTEventSource.h
// AddUninitialized_ce0a20: SYMBOLS(tesv-2013-map); the address ends the name
// BSSpinLockLock_1b4d80: GUESS(low); BSSpinLock::Lock of the merged bscore/BSSpinLock.h as a free function, with the address at the end
// ConstructItems, a_items, a_index, a_from, a_count, a_array, a_functor, a_capacity, a_elemSize, a_lock, a_pauses: GUESS(low)
#pragma once

#include <cstdint>
#include <new>

#include "BSTEventSource.h"
#include "../skyrim_shared/quest/TESQuest_3d0220.h"

// Callee at 0x1b4d80, BSSpinLock::Lock. It is declared as a free function because the merged BSSpinLock.h declares the
// member without noexcept.
// noexcept: the exception data of each function compared here has one state, which begins after the lock is taken. When
// this call may throw, a second state covers it. The merged body of 0x1b4d80 only spins and sleeps.
void BSSpinLockLock_1b4d80(BSSpinLock* a_lock, std::uint32_t a_pauses) noexcept;

namespace event_source_send
{
    // Callee at 0xce0a20, BSTArrayBase::AddUninitialized: grows the array by one and returns the index of the new slot, or
    // ~0u. It is declared as a free function because the BSTArrayBase of BSTEventSource.h lacks it.
    std::uint32_t AddUninitialized_ce0a20(BSTArrayBase* a_array, const ::BSTArrayBase::IAllocatorFunctor& a_functor,
                                          std::uint32_t a_capacity, std::uint32_t a_elemSize);

    // Takes the lock.
    template <>
    inline BSAutoLock<BSSpinLock>::BSAutoLock(BSSpinLock& arLock) noexcept : pLock(&arLock)
    {
        BSSpinLockLock_1b4d80(pLock, 0);
    }

    // Copy-constructs a run of elements into a_items from a_index on.
    template <class T>
    inline void ConstructItems(T* a_items, std::uint32_t a_index, const T* a_from, std::uint32_t a_count)
    {
        T* const target = a_items + a_index;
        for (std::uint32_t i = 0; i < a_count; ++i) {
            new (target + i) T(a_from[i]);
        }
    }

    // Appends one element and returns its index.
    template <class T>
    // The functions compared here use 30 instantiations; all 30 were checked for the next line.
    // noinline: each of these has its own body in the image, such as the accepted 0x2f9a10, and RemoveEventSink calls it there.
    __declspec(noinline) unsigned int BSTArray<T>::Add(const T& arElement)
    {
        const std::uint32_t index = AddUninitialized_ce0a20(this, BSTArrayAllocatorFunctor<BSTArrayHeapAllocator>(this), iAllocSize, sizeof(T));
        if (index != ~0u) {
            ConstructItems(static_cast<T*>(QBuffer()), index, &arElement, 1);
        }
        return index;
    }
}

// Takes a sink off the source. While an event is being sent the sink only goes on the list of those to remove afterwards. A
// registration that is still waiting is dropped in either case.
template <class Event>
void BSTEventSource<Event>::RemoveEventSink(BSTEventSink<Event>* a_sink)
{
    using namespace event_source_send;
    if (!a_sink) {
        return;
    }
    BSAutoLock<BSSpinLock> locker(lock);
    if (notifying) {
        if (Find(pendingUnregisters, a_sink) == ~0u) {
            pendingUnregisters.Add(a_sink);
        }
    } else {
        const unsigned int index = Find(sinks, a_sink);
        if (index != ~0u) {
            sinks.RemoveFast(index);
        }
    }
    const unsigned int index = Find(pendingRegisters, a_sink);
    if (index != ~0u) {
        pendingRegisters.RemoveFast(index);
    }
}
