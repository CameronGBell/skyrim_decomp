// Source exposure: mixed (the pinned image listing; the declarations and bodies of the included headers, labelled there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Owner290f90, Reference290f90, ExtraList290f90, ExtraCell290f90, Function290f90, GetByType, GetUnk28, FindValue, lock, cellTimers, extraList, g_gridSize207b628, g_gridSize2079eb0, g_resetDelay20d666c, kExtraType, kNoCount, kMilliseconds, unk*: GUESS(low)
// g_counterValue3275610: GUESS(low); the name of the merged Owner291c00.h
// BSSpinLock, BSSpinLockGuard, Obj293460, Value293460, Entry293460: from the included headers, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "Obj293460.h"
#include "bscore/BSSpinLock.h"
#include "bscore/BSSpinLockGuard_199fa0.h"
// CRC32Calculator, SizeOf32: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN; declaration after bscore/BSTScatterTable.h
// RULE-EXCEPTION: R1. Its BSCRC32 namespace conflicts with the class in Obj293460.h.
class CRC32Calculator
{
public:
    static void SizeOf32(std::uint32_t& a_crc, std::uint32_t a_data);  // callee at 0xce2570
};

class ExtraCell290f90
{
public:
    // noexcept: Obj294130::GetUnk28 only takes a spin lock and reads a field.
    // The caller starts its protected region at the next call, to SizeOf32.
    std::uint32_t GetUnk28() noexcept;  // callee at 0x294130
};

class ExtraList290f90
{
public:
    ExtraCell290f90* GetByType(std::uint32_t a_type);  // callee at 0x17e840

    void* unk00;  // 00
};

struct Reference290f90
{
    std::uint64_t   unk00[0xE];  // 00
    ExtraList290f90 extraList;   // 70
};
static_assert(offsetof(Reference290f90, extraList) == 0x70, "Reference290f90::extraList offset");

extern std::uint32_t g_gridSize207b628;
extern std::uint32_t g_gridSize2079eb0;
extern std::uint32_t g_counterValue3275610;
extern float         g_resetDelay20d666c;

// Copies the value of a key; false when the key is not there.
inline bool FindValue(const Obj293460& a_table, std::uint32_t a_key, Value293460& a_value)
{
    std::uint32_t hash;
    CRC32Calculator::SizeOf32(hash, a_key);
    if (a_table.entries) {
        const Entry293460* entry = &a_table.entries[hash & (a_table.capacity - 1)];
        if (entry->next) {
            do {
                if (entry->key == a_key) {
                    a_value = entry->value;
                    return true;
                }
                entry = entry->next;
            } while (entry != a_table.sentinel);
        }
    }
    return false;
}

class Owner290f90
{
public:
    void Function290f90(Reference290f90* a_reference);  // compared: 0x290f90

    std::uint8_t unk00[0x90];  // 00
    BSSpinLock   lock;         // 90
    std::uint8_t unk98[0x38];  // 98
    Obj293460    cellTimers;   // D0
};
static_assert(offsetof(Owner290f90, lock) == 0x90, "Owner290f90::lock offset");
static_assert(offsetof(Owner290f90, cellTimers) == 0xD0, "Owner290f90::cellTimers offset");
