// Source exposure: mixed (binary-analysis of the pinned image listing; CrashLogger PDB names; TESV 2013 symbol map names).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xbc83a0 Functionbc83a0
// CI hash: 0xbc83a0 ?Functionbc83a0@@YAXPEAUEntryDBbc83a0@@PEAUResourceEntrybc83a0@@@Z
// Adapted bodies: ReleaseArgs from this project's unmapped/support/FreeFunction_bc7860.cpp (CC0-1.0).
#include "FreeFunction_bc83a0.h"

// Returns a load request to the pool: the body of Functionbc7860, which is expanded in place where a
// cancelled entry is dropped and called out of line after a load.
inline void ReleaseArgs(Poolbc7860* a_pool, Entrybc7860* a_args)
{
    if (a_args == nullptr) {
        return;
    }
    if (a_args < a_pool->entries || a_args >= &a_pool->entries[1024]) {
        return;
    }

    Functioneb1100(&a_args->unk10);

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
void Functionbc83a0(EntryDBbc83a0* a_db, ResourceEntrybc83a0* a_entry)
{
    std::uint32_t ctrl = a_entry->ctrl;
    for (;;) {
        const std::uint32_t old = ctrl;
        const std::uint32_t state = ctrl & ResourceEntrybc83a0::kStateMask;
        if (ctrl & ResourceEntrybc83a0::kUpdating) {
            // finish the update; an entry nobody refers to goes to the release queue
            const std::uint32_t refs = ctrl & ResourceEntrybc83a0::kRefCountMask;
            ctrl = a_entry->CASCtrl(
                refs == 0 ? ResourceEntrybc83a0::kReleasing : (ctrl & ~ResourceEntrybc83a0::kUpdating), ctrl);
            if (ctrl == old) {
                if (refs == 0) {
                    a_db->releaseQueue.Push(a_entry);
                }
                return;
            }
        } else if (ctrl == ResourceEntrybc83a0::kQueued || ctrl == ResourceEntrybc83a0::kReloading) {
            // no references are left: cancel the load
            ctrl = a_entry->CASCtrl(ResourceEntrybc83a0::kLocked | ResourceEntrybc83a0::kCancelled, ctrl);
            if (ctrl == old) {
                Entrybc7860* args = a_entry->args;
                a_entry->args = nullptr;
                ReleaseArgs(&a_db->argsPool, args);

                std::uint32_t expected;
                do {
                    expected = ctrl;
                    ctrl = a_entry->CASCtrl(ctrl & ResourceEntrybc83a0::kRefCountMask, ctrl);
                } while (ctrl != expected);
                return;
            }
        } else if (state == ResourceEntrybc83a0::kReloading || state == ResourceEntrybc83a0::kQueued) {
            std::uint32_t locked = ctrl | ResourceEntrybc83a0::kLocked;
            const std::uint32_t unlocked = ctrl & ~ResourceEntrybc83a0::kLocked;
            ctrl = a_entry->CASCtrl(locked, unlocked);
            if (ctrl == unlocked) {
                Entrybc7860* args = a_entry->args;
                a_entry->args = nullptr;
                const std::uint32_t error =
                    a_db->LoadEntry_bc8220(a_entry, static_cast<const char*>(args->unk10), *args, state);
                Functionbc7860(&a_db->argsPool, args);

                if (error != 0) {
                    std::uint32_t current = a_entry->ctrl;
                    std::uint32_t expected;
                    do {
                        expected = current;
                        current = a_entry->CASCtrl(
                            (current & ResourceEntrybc83a0::kRefCountMask) | ResourceEntrybc83a0::kFailed, current);
                    } while (current != expected);
                    return;
                }

                for (;;) {
                    const std::uint32_t expected = locked;
                    const std::uint32_t refs = locked & ResourceEntrybc83a0::kRefCountMask;
                    if (refs == 0) {
                        // the last reference went away during the load
                        locked = a_entry->CASCtrl(ResourceEntrybc83a0::kReleasing, locked);
                        if (locked == expected) {
                            a_db->releaseQueue.Push(a_entry);
                            return;
                        }
                    } else {
                        locked = a_entry->CASCtrl(refs | ResourceEntrybc83a0::kLoaded, locked);
                        if (locked == expected) {
                            return;
                        }
                    }
                }
            }
        }
    }
}
