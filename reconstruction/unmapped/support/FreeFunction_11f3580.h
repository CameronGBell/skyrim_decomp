// Source exposure: mixed (the pinned image listing; declarations from the included unmapped/support/FreeFunction_11f5e60.h).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction from the pinned image listing, adapted from 0x11f5e60 (unmapped/support/FreeFunction_11f5e60.cpp).
// Function11f3580, kDispatchContext, kNoTarget, ReadLockGuard_11f3580, Find_11f3580, DispatchTarget_11f4b40, DispatchTarget_11f4e90, a_holder, a_flag, a_arg3, a_arg4, a_arg5, a_lock, a_target, lock, entries, entry, hash, self: GUESS(low)
// Target_11f5e60, RefPtr_11f5e60, Entry_11f5e60, Lock_11f5e60, Owner_11f5e60, LockForRead_11f5e60, UnlockForRead_11f5e60, HashKey_11f5e60: from unmapped/support/FreeFunction_11f5e60.h, labelled there
// a_key, a_self, a_out, capacity10A4, entries10C0, key00, lock1090, next10, ptr, sentinel10B0, value08: GUESS(low); members and parameters of those types
// Adapted bodies: ReadLockGuard_11f3580 and Find_11f3580, from 0x11f5e60 (ReadLockGuard_11f5e60 and Find_11f5e60).
#pragma once

#include <cstdint>

#include "FreeFunction_11f5e60.h"

// The allocation context that is active while a target is called.
constexpr std::uint32_t kDispatchContext = 0x4E;
// The answer when the table holds no target under the key.
constexpr std::uint32_t kNoTarget = 2;

// Holds the read lock of a table for the scope of the guard.
// NOTE: this and the lookup below are those of 0x11f5e60; they are repeated because the unit that compares it keeps them in its .cpp.
struct ReadLockGuard_11f3580
{
    // Takes the lock.
    inline explicit ReadLockGuard_11f3580(Lock_11f5e60* a_lock) : lock(a_lock)
    {
        LockForRead_11f5e60(lock);
    }

    // Gives the lock back.
    inline ~ReadLockGuard_11f3580()
    {
        if (lock != nullptr) {
            UnlockForRead_11f5e60(lock);
        }
    }

    Lock_11f5e60* lock;  // 00
};

// Looks up a_key in the table of a_self and copies its counted reference into a_out; says whether the key is there.
inline bool Find_11f3580(Owner_11f5e60* a_self, std::uint64_t a_key, RefPtr_11f5e60& a_out)
{
    std::uint32_t hash;
    HashKey_11f5e60(&hash, a_key);

    Entry_11f5e60* const entries = a_self->entries10C0;
    if (entries != nullptr) {
        Entry_11f5e60* entry = &entries[hash & (a_self->capacity10A4 - 1)];
        if (entry->next10 != nullptr) {
            do {
                if (entry->key00 == a_key) {
                    a_out = entry->value08;
                    return true;
                }
                entry = entry->next10;
            } while (entry != a_self->sentinel10B0);
        }
    }
    return false;
}

std::uint32_t DispatchTarget_11f4b40(Target_11f5e60* a_target, void* a_arg3, void* a_arg4, void* a_arg5);               // callee at 0x11f4b40, declared only
std::uint32_t DispatchTarget_11f4e90(Target_11f5e60* a_target, void* a_arg3, void* a_arg4, void* a_arg5, bool a_flag);  // callee at 0x11f4e90, declared only

std::uint32_t Function11f3580(Owner_11f5e60** a_holder, const std::uint64_t* a_key, void* a_arg3, void* a_arg4, void* a_arg5);               // compared: 0x11f3580
