// Source exposure: mixed (CrashLogger PDB names and the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// NiLookAtController, NiLookAtController::ProcessClone, NiTimeController::ProcessClone, CRC32Calculator::SizeOf64: CRASHLOGGER_PDB(59818@2026.10.24)
// CloneMapEntryF7fa80, NiCloningProcess, NiTimeController, CalcHashCe25f0, GetAt, key, value, next, bucketCount0C, sentinel18, buckets28, target50, unk00, unk10, unk20: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

void CalcHashCe25f0(std::uint32_t* a_out, const void* a_key);  // external: 0xce25f0

struct CloneMapEntryF7fa80
{
    const void* key;            // 00
    void* value;                // 08
    CloneMapEntryF7fa80* next;  // 10
};
static_assert(sizeof(CloneMapEntryF7fa80) == 0x18, "CloneMapEntryF7fa80 size");

struct NiCloningProcess
{
    // Looks up a key in the open-chaining clone map.
    bool GetAt(const void* a_key, void*& a_outValue) const
    {
        std::uint32_t hash;
        CalcHashCe25f0(&hash, a_key);
        if (!buckets28) {
            return false;
        }
        const std::uint32_t index = hash & (bucketCount0C - 1u);
        const CloneMapEntryF7fa80* entry = &buckets28[index];
        if (!entry->next) {
            return false;
        }
        do {
            if (entry->key == a_key) {
                a_outValue = entry->value;
                return true;
            }
            entry = entry->next;
        } while (entry != sentinel18);
        return false;
    }

    std::uint8_t unk00[0x0C];        // 00
    std::uint32_t bucketCount0C;     // 0C
    std::uint8_t unk10[0x08];        // 10
    CloneMapEntryF7fa80* sentinel18; // 18
    std::uint8_t unk20[0x08];        // 20
    CloneMapEntryF7fa80* buckets28;  // 28
};
static_assert(offsetof(NiCloningProcess, bucketCount0C) == 0x0C, "bucketCount0C offset");
static_assert(offsetof(NiCloningProcess, sentinel18) == 0x18, "sentinel18 offset");
static_assert(offsetof(NiCloningProcess, buckets28) == 0x28, "buckets28 offset");

class NiTimeController
{
public:
    void ProcessClone(NiCloningProcess* a_cloning);  // external: 0xef8900

    std::uint8_t unk00[0x50];  // 00
};
static_assert(sizeof(NiTimeController) == 0x50, "NiTimeController size");

class NiLookAtController : public NiTimeController
{
public:
    void ProcessClone(NiCloningProcess* a_cloning);  // compared: 0xf7fa80

    void* target50;  // 50
};
static_assert(offsetof(NiLookAtController, target50) == 0x50, "target50 offset");
