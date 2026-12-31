// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing; bscore/BSSpinLockGuard_2b4ad0.h; unmapped/support/Obj19cd20.cpp).
// Code origin: original reconstruction from the pinned image listing; GetOrCreateThreadValue follows unmapped/support/Obj19cd20.cpp (CC0-1.0); spin-lock guard from bscore/BSSpinLockGuard_2b4ad0.h (MIT).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: Owner_2a2d70::GetOrCreateThreadValue follows Obj19cd20::GetOrCreateThreadValue in unmapped/support/Obj19cd20.cpp (CC0-1.0).
// BSSpinLock, BSSpinLockGuard: from bscore/BSSpinLockGuard_2b4ad0.h and bscore/ZeroOverheadHeap.h, labelled there
// TlsGetValue, TlsSetValue: OBSERVED; Win32 kernel32 imports
// TlsSlot_2a2d70, threadId00, unk04, value08, TlsTable_2a2d70, capacity00, tlsIndex04, entries08, count10, Owner_2a2d70, CreateSlot, GetOrCreateThreadValue, unk08, tlsTable28, unk30, lock34, ProcessSlot_19d530, Function2a2d70, a_tlsIndex, a_value, a_slot, a_slotData, a_arg, a_self: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "../../bscore/BSSpinLockGuard_2b4ad0.h"

extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long a_tlsIndex);
extern "C" __declspec(dllimport) int __stdcall TlsSetValue(unsigned long a_tlsIndex, void* a_value);

void ProcessSlot_19d530(void* a_slotData, void* a_arg);  // callee at 0x19d530

struct TlsSlot_2a2d70
{
    std::uint32_t threadId00;  // 00
    std::uint32_t unk04;       // 04
    void*         value08;     // 08
};
static_assert(offsetof(TlsSlot_2a2d70, value08) == 0x08, "TlsSlot_2a2d70::value08 offset");
static_assert(sizeof(TlsSlot_2a2d70) == 0x10, "TlsSlot_2a2d70 size");

struct TlsTable_2a2d70
{
    std::uint32_t   capacity00;  // 00
    unsigned long   tlsIndex04;  // 04
    TlsSlot_2a2d70* entries08;   // 08
    long            count10;     // 10
};
static_assert(offsetof(TlsTable_2a2d70, tlsIndex04) == 0x04, "TlsTable_2a2d70::tlsIndex04 offset");
static_assert(offsetof(TlsTable_2a2d70, entries08) == 0x08, "TlsTable_2a2d70::entries08 offset");
static_assert(offsetof(TlsTable_2a2d70, count10) == 0x10, "TlsTable_2a2d70::count10 offset");

class Owner_2a2d70
{
public:
    virtual ~Owner_2a2d70();                        // 00
    virtual void* CreateSlot(std::uint32_t a_slot); // 01

    void* GetOrCreateThreadValue()
    {
        TlsTable_2a2d70* tbl = tlsTable28;
        void*            val = TlsGetValue(tbl->tlsIndex04);
        if (val) {
            return val;
        }
        void* result = nullptr;
        // atomic slot index claim across threads
        const std::uint32_t idx = static_cast<std::uint32_t>(_InterlockedExchangeAdd(&tbl->count10, 1));
        if (idx < tbl->capacity00) {
            result = CreateSlot(idx);
            tbl->entries08[idx].value08 = result;
            tbl->entries08[idx].threadId00 = GetCurrentThreadId();
            TlsSetValue(tbl->tlsIndex04, result);
        }
        return result;
    }

    std::uint8_t     unk08[0x20];  // 08
    TlsTable_2a2d70* tlsTable28;   // 28
    std::uint32_t    unk30;        // 30
    BSSpinLock       lock34;       // 34
};
static_assert(offsetof(Owner_2a2d70, tlsTable28) == 0x28, "Owner_2a2d70::tlsTable28 offset");
static_assert(offsetof(Owner_2a2d70, lock34) == 0x34, "Owner_2a2d70::lock34 offset");

// Locks a_self->lock34, retrieves or lazily creates the current thread's TLS slot via a_self->tlsTable28, and passes it with a_arg to ProcessSlot_19d530.
void Function2a2d70(Owner_2a2d70* a_self, void* a_arg);  // compared: 0x2a2d70
