// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// NiPSysBombModifier, NiPSysBombModifier::ProcessClone, NiPSysModifier, NiCloningProcess: CRASHLOGGER_PDB(59818@2026.10.24)
// CloneMapEntry, CloneObjectNode, CalcPointerCRC32: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct CloneMapEntry
{
    void* key;
    void* value;
    CloneMapEntry* next;
};
static_assert(sizeof(CloneMapEntry) == 0x18, "CloneMapEntry size");

void CalcPointerCRC32(std::uint32_t& a_outHash, const void* a_key);

class NiCloningProcess
{
public:
    std::uint8_t unk00[0x0C];
    std::uint32_t capacity;
    std::uint8_t unk10[0x08];
    CloneMapEntry* sentinel;
    std::uint8_t unk20[0x08];
    CloneMapEntry* entries;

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
static_assert(offsetof(NiCloningProcess, capacity) == 0x0C, "NiCloningProcess::capacity offset");
static_assert(offsetof(NiCloningProcess, sentinel) == 0x18, "NiCloningProcess::sentinel offset");
static_assert(offsetof(NiCloningProcess, entries) == 0x28, "NiCloningProcess::entries offset");

class CloneObjectNode;

class NiPSysModifier
{
public:
    void ProcessClone(NiCloningProcess& a_cloning);

    std::uint8_t unk00[0x30];
};
static_assert(sizeof(NiPSysModifier) == 0x30, "NiPSysModifier size");

class NiPSysBombModifier : public NiPSysModifier
{
public:
    void ProcessClone(NiCloningProcess& a_cloning);  // compared: 0xfa77f0

    CloneObjectNode* bombObj;
};
static_assert(offsetof(NiPSysBombModifier, bombObj) == 0x30, "NiPSysBombModifier::bombObj offset");
