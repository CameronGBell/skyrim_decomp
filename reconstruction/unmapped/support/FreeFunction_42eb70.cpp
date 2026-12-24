// Source exposure: mixed (binary-analysis of the pinned image listing; CrashLogger PDB names; TESV 2013 symbol map names).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x42eb70 Function42eb70
// CI hash: 0x42eb70 ?Function42eb70@@YAXPEAUEntryDB42eb70@@PEAUResourceEntry42eb70@@@Z
// Adapted bodies: ReleaseArgs from this project's unmapped/support/FreeFunction_42c8e0.cpp (CC0-1.0).
#include "FreeFunction_42eb70.h"

// Returns a load request to the pool: the body of Function42c8e0, which is expanded in place where a
// cancelled entry is dropped and called out of line after a load.
inline void ReleaseArgs(Pool42c8e0* a_pool, Entry42c8e0* a_args)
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
void Function42eb70(EntryDB42eb70* a_db, ResourceEntry42eb70* a_entry)
{
    std::uint32_t ctrl = a_entry->ctrl;
    for (;;) {
        const std::uint32_t old = ctrl;
        const std::uint32_t state = ctrl & ResourceEntry42eb70::kStateMask;
        if (ctrl & ResourceEntry42eb70::kUpdating) {
            // finish the update; an entry nobody refers to goes to the release queue
            const std::uint32_t refs = ctrl & ResourceEntry42eb70::kRefCountMask;
            ctrl = a_entry->CASCtrl(
                refs == 0 ? ResourceEntry42eb70::kReleasing : (ctrl & ~ResourceEntry42eb70::kUpdating), ctrl);
            if (ctrl == old) {
                if (refs == 0) {
                    a_db->releaseQueue.Push(a_entry);
                }
                return;
            }
        } else if (ctrl == ResourceEntry42eb70::kQueued || ctrl == ResourceEntry42eb70::kReloading) {
            // no references are left: cancel the load
            ctrl = a_entry->CASCtrl(ResourceEntry42eb70::kLocked | ResourceEntry42eb70::kCancelled, ctrl);
            if (ctrl == old) {
                Entry42c8e0* args = a_entry->args;
                a_entry->args = nullptr;
                ReleaseArgs(&a_db->argsPool, args);

                std::uint32_t expected;
                do {
                    expected = ctrl;
                    ctrl = a_entry->CASCtrl(ctrl & ResourceEntry42eb70::kRefCountMask, ctrl);
                } while (ctrl != expected);
                return;
            }
        } else if (state == ResourceEntry42eb70::kReloading || state == ResourceEntry42eb70::kQueued) {
            std::uint32_t locked = ctrl | ResourceEntry42eb70::kLocked;
            const std::uint32_t unlocked = ctrl & ~ResourceEntry42eb70::kLocked;
            ctrl = a_entry->CASCtrl(locked, unlocked);
            if (ctrl == unlocked) {
                Entry42c8e0* args = a_entry->args;
                a_entry->args = nullptr;
                const std::uint32_t error =
                    a_db->LoadEntry_42e7c0(a_entry, static_cast<const char*>(args->unk08), *args, state);
                Function42c8e0(&a_db->argsPool, args);

                if (error != 0) {
                    std::uint32_t current = a_entry->ctrl;
                    std::uint32_t expected;
                    do {
                        expected = current;
                        current = a_entry->CASCtrl(
                            (current & ResourceEntry42eb70::kRefCountMask) | ResourceEntry42eb70::kFailed, current);
                    } while (current != expected);
                    return;
                }

                for (;;) {
                    const std::uint32_t expected = locked;
                    const std::uint32_t refs = locked & ResourceEntry42eb70::kRefCountMask;
                    if (refs == 0) {
                        // the last reference went away during the load
                        locked = a_entry->CASCtrl(ResourceEntry42eb70::kReleasing, locked);
                        if (locked == expected) {
                            a_db->releaseQueue.Push(a_entry);
                            return;
                        }
                    } else {
                        locked = a_entry->CASCtrl(refs | ResourceEntry42eb70::kLoaded, locked);
                        if (locked == expected) {
                            return;
                        }
                    }
                }
            }
        }
    }
}
