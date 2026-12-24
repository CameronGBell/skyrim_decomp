// Source exposure: mixed (binary-analysis of the pinned image listing; CrashLogger PDB names; TESV 2013 symbol map names).
// Code origin: reconstruction written from the pinned image listing; a twin of 0x246c20 (unmapped/support/LipSynchAnimDB_246c20.cpp), for another resource database
// SPDX-License-Identifier: CC0-1.0
// 0x42e930 Function42e930
// CI hash: 0x42e930 ?Function42e930@@YAXPEAUEntryDB42e930@@PEAUResourceEntry42e930@@@Z
// Adapted bodies: the compared body, the same as that of its twin 0x246c20 (unmapped/support/LipSynchAnimDB_246c20.cpp); ReleaseArgs from this project's unmapped/support/FreeFunction_42c840.cpp (CC0-1.0).
#include "FreeFunction_42e930.h"

// Returns a load request to the pool. It does the same as Function42c840 and serves an entry whose load is cancelled.
inline void ReleaseArgs(Pool42c840* a_pool, Entry42c840* a_args)
{
    if (a_args == nullptr) {
        return;
    }
    if (a_args < a_pool->entries || a_args >= &a_pool->entries[512]) {
        return;
    }

    Functioneb1100(&a_args->unk08);

    std::uint32_t spinCount = 0;
    // atomic index increment into the free list
    std::uint32_t slot = static_cast<std::uint32_t>(_InterlockedExchangeAdd(&a_pool->freeIndex, 1));
    // atomic compare-exchange publishes the request once the slot is empty
    while (_InterlockedCompareExchangePointer(&a_pool->freeList[slot], a_args, nullptr) != nullptr) {
        if (spinCount < 10000u) {
            ++spinCount;
            Sleep(0);
        } else {
            Sleep(1);
        }
    }
    // full barrier after the slot is filled
    _mm_mfence();
}

// Carries out the step the entry's control word asks for: drop it, cancel its load, or load it.
void Function42e930(EntryDB42e930* a_db, ResourceEntry42e930* a_entry)
{
    std::uint32_t ctrl = a_entry->ctrl;
    for (;;) {
        const std::uint32_t old = ctrl;
        const std::uint32_t state = ctrl & ResourceEntry42e930::kStateMask;
        if (ctrl & ResourceEntry42e930::kUpdating) {
            // finish the update; an entry nobody refers to goes to the release queue
            const std::uint32_t refs = ctrl & ResourceEntry42e930::kRefCountMask;
            ctrl = a_entry->CASCtrl(
                refs == 0 ? ResourceEntry42e930::kReleasing : (ctrl & ~ResourceEntry42e930::kUpdating), ctrl);
            if (ctrl == old) {
                if (refs == 0) {
                    a_db->releaseQueue.Push(a_entry);
                }
                return;
            }
        } else if (ctrl == ResourceEntry42e930::kQueued || ctrl == ResourceEntry42e930::kReloading) {
            // no references are left: cancel the load
            ctrl = a_entry->CASCtrl(ResourceEntry42e930::kLocked | ResourceEntry42e930::kCancelled, ctrl);
            if (ctrl == old) {
                Entry42c840* args = a_entry->args;
                a_entry->args = nullptr;
                ReleaseArgs(&a_db->argsPool, args);

                std::uint32_t expected;
                do {
                    expected = ctrl;
                    ctrl = a_entry->CASCtrl(ctrl & ResourceEntry42e930::kRefCountMask, ctrl);
                } while (ctrl != expected);
                return;
            }
        } else if (state == ResourceEntry42e930::kReloading || state == ResourceEntry42e930::kQueued) {
            std::uint32_t locked = ctrl | ResourceEntry42e930::kLocked;
            const std::uint32_t unlocked = ctrl & ~ResourceEntry42e930::kLocked;
            ctrl = a_entry->CASCtrl(locked, unlocked);
            if (ctrl == unlocked) {
                Entry42c840* args = a_entry->args;
                a_entry->args = nullptr;
                const std::uint32_t error =
                    a_db->LoadEntry_42e630(a_entry, static_cast<const char*>(args->unk08), *args, state);
                Function42c840(&a_db->argsPool, args);

                if (error != 0) {
                    std::uint32_t current = a_entry->ctrl;
                    std::uint32_t expected;
                    do {
                        expected = current;
                        current = a_entry->CASCtrl(
                            (current & ResourceEntry42e930::kRefCountMask) | ResourceEntry42e930::kFailed, current);
                    } while (current != expected);
                    return;
                }

                for (;;) {
                    const std::uint32_t expected = locked;
                    const std::uint32_t refs = locked & ResourceEntry42e930::kRefCountMask;
                    if (refs == 0) {
                        // the last reference went away during the load
                        locked = a_entry->CASCtrl(ResourceEntry42e930::kReleasing, locked);
                        if (locked == expected) {
                            a_db->releaseQueue.Push(a_entry);
                            return;
                        }
                    } else {
                        locked = a_entry->CASCtrl(refs | ResourceEntry42e930::kLoaded, locked);
                        if (locked == expected) {
                            return;
                        }
                    }
                }
            }
        }
    }
}
