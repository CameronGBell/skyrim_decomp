// Source exposure: mixed (community headers; run-time type information; the pinned image listing; through the included EntryDBBase_20bd20.h also one community source file, names of the 2013 linker map, CrashLogger PDB names, none taken, and Fallout 4 sibling bodies seen only as scan results).
// Code origin: the bodies named under Adapted bodies are adapted from this project's units; the rest is an original reconstruction from the pinned image listing.
// Adapted bodies: EntryDBBase::BeginLoad follows the merged bssystem/EntryDBBase_20cc50.h; ExchangeInPlace follows BSResource::TryExchange and Assign follows BSTSmartPointer::operator= of the merged bssystem/EntryDBBase_20bd20.h.
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Shared bodies: BSTSmartPointer, StreamBase and Entry come from EntryDBBase_20bd20.h, whose header names the adapted bodies and the sibling bodies that resemble them.
// BSResource, ErrorCode: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// EntryDBBase, Entry: STANDIN EXE_RTTI
// Entry::ctrl, stream, rootLocation: STANDIN COMMUNITY(powerof3/CommonLibSSE@654e55f, GPL-3.0); see EntryDBBase_20bd20.h for the shared names
// ExchangeInPlace, Assign, T, a_target, a_object, a_value, a_previous, held, stored, old: GUESS(low) STANDIN; expanded forms of the helpers of EntryDBBase_20bd20.h
// ReleaseQueueCount, value: from EntryDBBase_20bd20.h, labelled there; the counts follow from where each database keeps rootLocation
// BeginLoad, EntryT, ctrl, result, backoff, current, opened, previous, state, a_entry, a_begun: GUESS(low) STANDIN
// Traits247820, Traits5207b0, Traitsbc90b0, Traitsfd5730: GUESS(low) STANDIN; one tag per instance, named by the address of its function here
#pragma once

#include "EntryDBBase_20bd20.h"

namespace BSResource
{
    // Puts a_object in a_target, which takes a reference of its own, and gives up the object it held.
    template <class T>
    inline void Assign(BSTSmartPointer<T>& a_target, T* a_object)
    {
        if (a_object != a_target.ptr) {
            T* const old = a_target.ptr;
            if (a_object) {
                a_object->IncRef();
            }
            a_target.ptr = a_object;
            if (old && old->DecRef() == 0) {
                delete old;
            }
        }
    }

    // Puts a_value in a_target and the object it held in a_previous; false when another thread changed a_target meanwhile.
    template <class T>
    inline bool ExchangeInPlace(BSTSmartPointer<T>& a_target, const BSTSmartPointer<T>& a_value, BSTSmartPointer<T>& a_previous)
    {
        T* const held = a_target.ptr;
        // volatile: operand of _InterlockedCompareExchangePointer, the pointer is shared between threads.
        Assign(a_previous, static_cast<T*>(_InterlockedCompareExchangePointer(reinterpret_cast<void* volatile*>(&a_target.ptr), a_value.ptr, held)));
        if (a_previous.ptr == held) {
            T* const stored = a_value.ptr;
            if (held != stored) {
                if (stored) {
                    stored->IncRef();
                }
                if (held && held->DecRef() == 0) {
                    delete held;
                }
            }
            return true;
        }
        return false;
    }

    // Tries to make the caller the one who loads the entry; a_begun tells whether it is.
    // The same steps as the BeginLoad of EntryDBBase_20cc50.h, for the databases that have the exchange of the stream expanded in place.
    // A unit includes one of the two headers.
    template <class Traits>
    ErrorCode EntryDBBase<Traits>::BeginLoad(Entry<Traits>* a_entry, std::uint32_t& a_begun)
    {
        using EntryT = Entry<Traits>;

        ErrorCode   result;
        long&       ctrl = a_entry->ctrl;
        long        current = a_entry->ctrl;
        StreamPtr   opened;
        SpinBackoff backoff;
        a_begun = 0;
        for (;;) {
            // Interlocked updates below: the state word is shared between threads; a change by another one means another try.
            const long previous = current;
            const long state = current & EntryT::kStateMask;
            if (current == (EntryT::kStateNew | 1)) {
                // Nobody has asked for this entry before.
                ExchangeInPlace(a_entry->stream, a_entry->stream, opened);
                if (opened) {
                    // Another thread may have changed the state since it was read.
                    current = _InterlockedCompareExchange(&ctrl, EntryT::kStateLoading | 1, EntryT::kStateNew | 1);
                    if (current == (EntryT::kStateNew | 1)) {
                        a_begun = 1;
                        result = ErrorCode::kBusy;
                        break;
                    }
                } else {
                    if (!rootLocation) {
                        result = ErrorCode::kNotExist;
                        break;
                    }
                    // Another thread may have changed the state since it was read.
                    current = _InterlockedCompareExchange(&ctrl, EntryT::kStateOpening | 1, EntryT::kStateNew | 1);
                    if (current == (EntryT::kStateNew | 1)) {
                        a_begun = 1;
                        result = ErrorCode::kBusy;
                        break;
                    }
                }
            } else if (state == EntryT::kStateChanging) {
                backoff.Pause();
                current = a_entry->ctrl;
            } else if (state == EntryT::kStateReleased) {
                // The stream is kept, so the entry can be loaded again.
                ExchangeInPlace(a_entry->stream, a_entry->stream, opened);
                if (!opened) {
                    result = ErrorCode::kNotExist;
                    break;
                }
                // Another thread may have changed the state since it was read.
                current = _InterlockedCompareExchange(&ctrl, (current & EntryT::kUseCountMask) | EntryT::kStateLoading, current);
                if (current == previous) {
                    a_begun = 1;
                    result = ErrorCode::kBusy;
                    break;
                }
            } else {
                result = state == EntryT::kStateLoaded || state == EntryT::kStateFailed ? ErrorCode::kNone : ErrorCode::kBusy;
                break;
            }
        }
        return result;
    }
}

// One tag per instance. Which tags stand for the same database is not established.
struct Traits247820;
struct Traits5207b0;
struct Traitsbc90b0;
struct Traitsfd5730;

template <>
struct BSResource::ReleaseQueueCount<Traits5207b0>
{
    static constexpr std::uint32_t value = 16;
};

template <>
struct BSResource::ReleaseQueueCount<Traitsfd5730>
{
    static constexpr std::uint32_t value = 32;
};
