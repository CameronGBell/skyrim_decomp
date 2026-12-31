// Source exposure: mixed (the pinned image listing; the included bssystem/EntryDBBase_20bed0.h, bscore/BSFixedString.h and bsshader/TextureQueue_fd6990.h, labelled there).
// Code origin: the bodies named under Adapted bodies are adapted from this project's units; the rest is an original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// TryExchange, T, a_target, a_value, a_previous, held, stored, PooledEntryDBBase, ProcessStatus, LoadEntry, Load, LoadsIntoEntry, LoadsApart, LoadKind, type, LoadArgsCount, argsPool, EntryT, NamedLoadArgs, BlockLoadArgs, unk00, unk08, texture10, texture18, name, value, Args, LoadArgsPool, Count, Free, entries, freeList, freeIndex, ctrl, done, old, state, locked, unlocked, args, result, current, expected, released, stream, streamName, slot, backoff, a_entry, a_name, a_args, a_state, a_stream: GUESS(low) STANDIN
// BSResource, ErrorCode, Stream, StreamPtr, IncRef, DecRef, DoGetName, SpinBackoff, Pause, BeginLoad, Entry, EntryDBBase, CASCtrl, userData, rootLocation, OpenStream, LoadArgs, kNone, kNotExist, kStateNew, kStateChanging, kStateOpening, kStateLoading, kStateLoaded, kStateFailed, kStateReleased, kStateMask, kUseCountMask, kUpdating, kLocked, BSTSmartPointer: from bssystem/EntryDBBase_20bd20.h, labelled there
// CreateResource, Traits42e280: from bssystem/EntryDBBase_20bed0.h, labelled there
// TextureEntryHolder_fd6990, BSFixedString: from bsshader/TextureQueue_fd6990.h and bscore/BSFixedString.h in that order, labelled there
// Adapted bodies: LoadArgsPool::Free from this project's unmapped/support/FreeFunction_245d60.cpp (CC0-1.0); TryExchange follows BSResource::TryExchange of bssystem/EntryDBBase_20bd20.h, with a plain pointer for the new object; LoadEntry follows EntryDBBase::LoadEntry of bssystem/EntryDBBase_20bed0.h, with the request by pointer, the share of the stream counted by hand and a second kind of loading.
#pragma once

#include "EntryDBBase_20bed0.h"
#include "../bscore/BSFixedString.h"
#include "../bsshader/TextureQueue_fd6990.h"

#include <cstddef>
#include <cstdint>
#include <intrin.h>

namespace BSResource
{
    // TryExchange for a new object that the caller holds as a plain pointer; the target takes a reference of its own.
    // a_value is a reference like the one in bssystem/EntryDBBase_20bd20.h: both forms share the body at 0x151e20.
    template <class T>
    // noinline: own body at 0x151e20, compared by a merged unit; the image calls it out of line.
    __declspec(noinline) bool TryExchange(BSTSmartPointer<T>& a_target, T* const& a_value, BSTSmartPointer<T>& a_previous)
    {
        T* const held = a_target.ptr;
        // volatile: operand of _InterlockedCompareExchangePointer, the pointer is shared between threads.
        a_previous = static_cast<T*>(_InterlockedCompareExchangePointer(reinterpret_cast<void* volatile*>(&a_target.ptr), a_value, held));
        if (a_previous.ptr == held) {
            T* const stored = a_value;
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

    // A request to load a file.
    struct NamedLoadArgs
    {
        std::uint64_t unk00;  // 00
        BSFixedString name;   // 08
    };
    static_assert(sizeof(NamedLoadArgs) == 0x10, "NamedLoadArgs size");

    // guess: a request to load a block of the distant landscape, with two textures.
    struct BlockLoadArgs
    {
        std::uint64_t             unk00;      // 00
        std::uint64_t             unk08;      // 08
        TextureEntryHolder_fd6990 texture10;  // 10
        TextureEntryHolder_fd6990 texture18;  // 18
        BSFixedString             name;       // 20
    };
    static_assert(sizeof(BlockLoadArgs) == 0x28, "BlockLoadArgs size");

    // The load requests of a database and the list of the free ones.
    template <class Args, std::uint32_t Count>
    struct LoadArgsPool
    {
        // Gives a request back; one from elsewhere is left alone.
        void Free(Args* a_args)
        {
            if (a_args >= entries && a_args < &entries[Count]) {
                a_args->~Args();

                SpinBackoff backoff;
                // atomic index increment into the free list
                const std::uint32_t slot = _InterlockedExchangeAdd(&freeIndex, 1);
                // atomic compare-exchange publishes the request once the slot is empty
                while (_InterlockedCompareExchangePointer(&freeList[slot], a_args, nullptr) != nullptr) {
                    backoff.Pause();
                }
                // full barrier after the slot is filled
                _mm_mfence();
            }
        }

        Args entries[Count];
        // volatile: operand of _InterlockedCompareExchangePointer, raced by other threads
        void* volatile freeList[Count];
        // volatile: operand of _InterlockedExchangeAdd, raced by other threads
        volatile long freeIndex;
    };

    // How many load requests a database has at hand: 0x200, unless its tag says otherwise.
    template <class Traits>
    struct LoadArgsCount
    {
        static constexpr std::uint32_t value = 0x200;
    };

    // How a database loads a resource: straight into the entry, or by itself first and then into the entry.
    struct LoadsIntoEntry { };
    struct LoadsApart { };

    // The way a database loads: straight into the entry, unless its tag says otherwise.
    template <class Traits>
    struct LoadKind
    {
        using type = LoadsIntoEntry;
    };

    // A database together with its load requests.
    template <class Traits>
    struct PooledEntryDBBase : public EntryDBBase<Traits>
    {
        using EntryT = Entry<Traits>;

        // Carries out the step the entry's control word asks for.
        void ProcessStatus(EntryT* a_entry);

        // Loads an entry, from the file a_name or from the stream that is open already.
        ErrorCode LoadEntry(EntryT* a_entry, const char* a_name, LoadArgs<Traits>* a_args, std::uint32_t a_state)
        {
            ErrorCode result = ErrorCode::kNotExist;
            StreamPtr stream;
            if (a_state == EntryT::kStateOpening) {
                result = this->OpenStream(a_entry, a_name, this->rootLocation, stream);
            } else {
                Stream* const current = a_entry->stream.ptr;
                if (current) {
                    current->IncRef();
                }
                TryExchange(a_entry->stream, current, stream);
                if (current && current->DecRef() == 0) {
                    delete current;
                }
            }
            if (stream) {
                BSFixedString streamName;
                if (!a_name && stream->DoGetName(streamName)) {
                    a_name = streamName.value;
                }
                Load(stream, a_name, a_args, a_entry, typename LoadKind<Traits>::type());
                result = ErrorCode::kNone;
            }
            return result;
        }

        // Makes the resource of the entry, with the function of the database.
        void Load(StreamPtr& a_stream, const char* a_name, LoadArgs<Traits>* a_args, EntryT* a_entry, LoadsIntoEntry)
        {
            Traits::CreateResource(a_stream, a_name, *a_args, *a_entry);
        }

        // Loads the resource by itself and puts it into the entry.
        void Load(StreamPtr& a_stream, const char* a_name, LoadArgs<Traits>* a_args, EntryT* a_entry, LoadsApart);  // callees at 0x42c0e0, 0x507880 and 0x513320

        LoadArgsPool<LoadArgs<Traits>, LoadArgsCount<Traits>::value> argsPool;
    };

    template <class Traits>
    void PooledEntryDBBase<Traits>::ProcessStatus(EntryT* a_entry)  // compared through its instances, each named in the unit that instantiates it
    {
        std::uint32_t ctrl = a_entry->ctrl;
        bool          done = false;
        while (!done) {
            const std::uint32_t old = ctrl;
            const std::uint32_t state = ctrl & EntryT::kStateMask;
            if (ctrl & EntryT::kUpdating) {
                ctrl = a_entry->CASCtrl(ctrl & ~EntryT::kUpdating, ctrl);
                done = ctrl == old;
            } else {
                // NOTE: original has no case for the other states, kStateNew and kStateChanging among them: with one of these the
                // loop would not end. guess: an entry comes here only after BeginLoad has changed its state.
                switch (state) {
                case EntryT::kStateOpening:
                case EntryT::kStateLoading:
                    {
                        std::uint32_t       locked = ctrl | EntryT::kLocked;
                        const std::uint32_t unlocked = ctrl & ~EntryT::kLocked;
                        ctrl = a_entry->CASCtrl(locked, unlocked);
                        if (ctrl == unlocked) {
                            LoadArgs<Traits>* const args = static_cast<LoadArgs<Traits>*>(a_entry->userData);
                            a_entry->userData = nullptr;
                            const ErrorCode result = LoadEntry(a_entry, args->name.value, args, state);
                            argsPool.Free(args);

                            if (result != ErrorCode::kNone) {
                                // An entry that could not be loaded counts as released; BeginLoad starts such an entry again.
                                std::uint32_t current = a_entry->ctrl;
                                std::uint32_t expected;
                                do {
                                    expected = current;
                                    const std::uint32_t released = (current & EntryT::kUseCountMask) | EntryT::kStateReleased;
                                    current = a_entry->CASCtrl(released, expected);
                                } while (current != expected);
                                done = true;
                            } else {
                                do {
                                    const std::uint32_t expected = locked;
                                    locked = a_entry->CASCtrl((locked & EntryT::kUseCountMask) | EntryT::kStateLoaded | EntryT::kUpdating, locked);
                                    if (locked == expected) {
                                        done = true;
                                    }
                                } while (!done);
                            }
                        }
                    }
                    break;
                case EntryT::kStateLoaded:
                case EntryT::kStateFailed:
                case EntryT::kStateReleased:
                    done = true;
                    break;
                }
            }
        }
    }
}
