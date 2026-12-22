// Source exposure: mixed (CrashLogger PDB names; compared function from the pinned image).
// Code origin: original, from the pinned image listing; class and method names from the CrashLogger PDB.
// SPDX-License-Identifier: CC0-1.0
// NiLookAtInterpolator, NiLookAtInterpolator::ProcessClone, NiCloningProcess: CRASHLOGGER_PDB(59818@2026.10.24)
// CloneMapEntry, CalcPointerCRC32, NiLookAtBase, FindClone, key, value, next, unk00, capacity, unk10, sentinel, unk20, entries, lookAt: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct CloneMapEntry
{
    void* key;            // 0x00
    void* value;          // 0x08
    CloneMapEntry* next;  // 0x10
};
static_assert(sizeof(CloneMapEntry) == 0x18, "CloneMapEntry size");

void CalcPointerCRC32(std::uint32_t& a_outHash, const void* a_key);

class NiCloningProcess
{
public:
    std::uint8_t unk00[0x0C];  // 0x00
    std::uint32_t capacity;    // 0x0C
    std::uint8_t unk10[0x08];  // 0x10
    CloneMapEntry* sentinel;   // 0x18
    std::uint8_t unk20[0x08];  // 0x20
    CloneMapEntry* entries;    // 0x28

    bool FindClone(const void* a_key, void*& a_outValue) const
    {
        std::uint32_t hash;
        CalcPointerCRC32(hash, a_key);
        if (entries != nullptr) {
            const std::uint32_t index = hash & (capacity - 1u);
            CloneMapEntry* entry = &entries[index];
            if (entry->next != nullptr) {
                do {
                    if (entry->key == a_key) {
                        a_outValue = entry->value;
                        return true;
                    }
                    entry = entry->next;
                } while (entry != sentinel);
            }
        }
        return false;
    }
};
static_assert(offsetof(NiCloningProcess, capacity) == 0x0C, "capacity offset");
static_assert(offsetof(NiCloningProcess, sentinel) == 0x18, "sentinel offset");
static_assert(offsetof(NiCloningProcess, entries) == 0x28, "entries offset");

class NiLookAtBase
{
public:
    void ProcessClone(NiCloningProcess& a_cloning);

    std::uint8_t unk00[0x20];  // 0x00
};
static_assert(sizeof(NiLookAtBase) == 0x20, "NiLookAtBase size");

class NiLookAtInterpolator : public NiLookAtBase
{
public:
    void ProcessClone(NiCloningProcess& a_cloning);  // compared: 0xf80cf0

    void* lookAt;  // 0x20
};
static_assert(offsetof(NiLookAtInterpolator, lookAt) == 0x20, "lookAt offset");
