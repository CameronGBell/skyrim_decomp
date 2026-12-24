// Source exposure: mixed (function names from the CrashLogger PDB table; the pinned image listing).
// Code origin: reconstruction from the pinned image listing; a twin of 0x12fb5d0 (unmapped/support/FreeFunction_12fb5d0.cpp)
// SPDX-License-Identifier: CC0-1.0
// AcquireSRWLockExclusive_13821f0, ReleaseSRWLockExclusive_1382250: CRASHLOGGER_PDB(59818@2026.10.24); declared in the included header
// ClaimableObject, Entry12fc3a0, LockGuard_12f9b10, Lock13821d0: GUESS(low) STANDIN; declared in the included headers
// Object12fc0e0, Function12fc0e0, Function1382c70, unk18, data, sentinel, unk30, count, inlineData, lock: GUESS(low) STANDIN; the owner class is not identified
#pragma once

#include <cstddef>
#include <cstdint>

#include "FreeFunction_12fb5d0.h"
#include "FreeFunction_12fc360.h"
#include "FreeFunction_12fc3a0.h"
#include "FreeFunction_13821d0.h"

// An object that others can claim. It keeps a list of entries, the first ten of them in place, and a lock.
// Function12fc0e0 is in slot 04 of its table.
class Object12fc0e0 : public ClaimableObject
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
static_assert(offsetof(Object12fc0e0, data) == 0x20, "Object12fc0e0::data offset");
static_assert(offsetof(Object12fc0e0, lock) == 0xE0, "Object12fc0e0::lock offset");
static_assert(sizeof(Object12fc0e0) == 0xE8, "Object12fc0e0 size");

void Function1382c70(Object12fc0e0* a_object);  // callee at 0x1382c70
void Function12fc0e0(Object12fc0e0* a_object);  // compared: 0x12fc0e0
