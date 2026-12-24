// Source exposure: mixed (binary-analysis of the pinned image listing; CrashLogger PDB names; TESV 2013 symbol map names).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x246c20 LipSynchAnimDB::ProcessStatus
// CI hash: 0x246c20 ?ProcessStatus@LipSynchAnimDB@@QEAAXPEAUResourceEntry246c20@@@Z
// Adapted bodies: ReleaseArgs from this project's unmapped/support/FreeFunction_245d60.cpp (CC0-1.0).
#include "LipSynchAnimDB_246c20.h"

// Returns a load request to the pool. It does the same as Function245d60 and serves an entry whose load is cancelled.
inline void ReleaseArgs(Pool245d60* a_pool, Entry245d60* a_args)
{
    if (a_args == nullptr) {
        return;
    }
    if (a_args < a_pool->entries || a_args >= &a_pool->entries[64]) {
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
void LipSynchAnimDB::ProcessStatus(ResourceEntry246c20* a_entry)
{
    std::uint32_t ctrl = a_entry->ctrl;
    for (;;) {
        const std::uint32_t old = ctrl;
        const std::uint32_t state = ctrl & ResourceEntry246c20::kStateMask;
        if (ctrl & ResourceEntry246c20::kUpdating) {
            // finish the update; an entry nobody refers to goes to the release queue
            const std::uint32_t refs = ctrl & ResourceEntry246c20::kRefCountMask;
            ctrl = a_entry->CASCtrl(
                refs == 0 ? ResourceEntry246c20::kReleasing : (ctrl & ~ResourceEntry246c20::kUpdating), ctrl);
            if (ctrl == old) {
                if (refs == 0) {
                    releaseQueue.Push(a_entry);
                }
                return;
            }
        } else if (ctrl == ResourceEntry246c20::kQueued || ctrl == ResourceEntry246c20::kReloading) {
            // no references are left: cancel the load
            ctrl = a_entry->CASCtrl(ResourceEntry246c20::kLocked | ResourceEntry246c20::kCancelled, ctrl);
            if (ctrl == old) {
                Entry245d60* args = a_entry->args;
                a_entry->args = nullptr;
                ReleaseArgs(&argsPool, args);

                std::uint32_t expected;
                do {
                    expected = ctrl;
                    ctrl = a_entry->CASCtrl(ctrl & ResourceEntry246c20::kRefCountMask, ctrl);
                } while (ctrl != expected);
                return;
            }
        } else if (state == ResourceEntry246c20::kReloading || state == ResourceEntry246c20::kQueued) {
            std::uint32_t locked = ctrl | ResourceEntry246c20::kLocked;
            const std::uint32_t unlocked = ctrl & ~ResourceEntry246c20::kLocked;
            ctrl = a_entry->CASCtrl(locked, unlocked);
            if (ctrl == unlocked) {
                Entry245d60* args = a_entry->args;
                a_entry->args = nullptr;
                const std::uint32_t error =
                    LoadEntry_246ab0(a_entry, static_cast<const char*>(args->unk08), *args, state);
                Function245d60(&argsPool, args);

                if (error != 0) {
                    std::uint32_t current = a_entry->ctrl;
                    std::uint32_t expected;
                    do {
                        expected = current;
                        current = a_entry->CASCtrl(
                            (current & ResourceEntry246c20::kRefCountMask) | ResourceEntry246c20::kFailed, current);
                    } while (current != expected);
                    return;
                }

                for (;;) {
                    const std::uint32_t expected = locked;
                    const std::uint32_t refs = locked & ResourceEntry246c20::kRefCountMask;
                    if (refs == 0) {
                        // the last reference went away during the load
                        locked = a_entry->CASCtrl(ResourceEntry246c20::kReleasing, locked);
                        if (locked == expected) {
                            releaseQueue.Push(a_entry);
                            return;
                        }
                    } else {
                        locked = a_entry->CASCtrl(refs | ResourceEntry246c20::kLoaded, locked);
                        if (locked == expected) {
                            return;
                        }
                    }
                }
            }
        }
    }
}
