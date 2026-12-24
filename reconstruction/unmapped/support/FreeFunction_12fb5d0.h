// Source exposure: mixed (function names from the CrashLogger PDB table; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// AcquireSRWLockExclusive_13821f0, ReleaseSRWLockExclusive_1382250: CRASHLOGGER_PDB(59818@2026.10.24); the thunks carry the names of the Windows functions they reach
// ClaimableObject, Entry12fc3a0, Lock13821d0: GUESS(low) STANDIN; declared in the included headers
// Object12fb5d0, LockGuard_12f9b10, Function12fb5d0, Function1382940, unk18, data, sentinel, unk30, count, inlineData, lock: GUESS(low) STANDIN; the owner class is not identified
#pragma once

#include <cstddef>
#include <cstdint>

#include "FreeFunction_12fc360.h"
#include "FreeFunction_12fc3a0.h"
#include "FreeFunction_13821d0.h"

void AcquireSRWLockExclusive_13821f0(Lock13821d0* a_lock);  // callee at 0x13821f0
void ReleaseSRWLockExclusive_1382250(Lock13821d0* a_lock);  // callee at 0x1382250

// Holds a lock, if it is given one, until the end of the scope.
class LockGuard_12f9b10
{
public:
    explicit LockGuard_12f9b10(Lock13821d0* a_lock) :
        lock(a_lock)
    {
        if (lock) {
            AcquireSRWLockExclusive_13821f0(lock);
        }
    }

    ~LockGuard_12f9b10()
    {
        if (lock) {
            ReleaseSRWLockExclusive_1382250(lock);
        }
    }

    Lock13821d0* lock;  // 00
};

// An object that others can claim. It keeps a list of entries, the first ten of them in place, and a lock.
// Function12fb5d0 is in slot 07 of its table.
class Object12fb5d0 : public ClaimableObject
{
public:
    void*         unk18;           // 18; guess: the table of a second base class
    Entry12fc3a0* data;            // 20
    Entry12fc3a0* sentinel;        // 28; equal to data while the entries are in place
    std::uint64_t unk30;           // 30
    std::size_t   count;           // 38
    Entry12fc3a0  inlineData[10];  // 40
    Lock13821d0   lock;            // E0
};
static_assert(offsetof(Object12fb5d0, data) == 0x20, "Object12fb5d0::data offset");
static_assert(offsetof(Object12fb5d0, lock) == 0xE0, "Object12fb5d0::lock offset");
static_assert(sizeof(Object12fb5d0) == 0xE8, "Object12fb5d0 size");

void Function1382940(Object12fb5d0* a_object);  // callee at 0x1382940
void Function12fb5d0(Object12fb5d0* a_object);  // compared: 0x12fb5d0
