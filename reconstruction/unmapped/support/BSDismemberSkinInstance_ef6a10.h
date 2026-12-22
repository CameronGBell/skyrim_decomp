// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// BSDismemberSkinInstance, sub_140C6BA90: CRASHLOGGER_PDB(59818@2026.10.24)
// SkinMapEntry, SkinCloneMap, SkinData, CalcSkinKeyHash, ReserveSkinBuffer, FinishSkinClone: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

void CalcSkinKeyHash(std::uint32_t* a_outHash, void* a_key);
void** ReserveSkinBuffer(std::size_t a_bytes);

struct SkinMapEntry
{
    void* key00;
    void* val08;
    const SkinMapEntry* next10;
};

static_assert(offsetof(SkinMapEntry, val08) == 0x08, "layout");
static_assert(offsetof(SkinMapEntry, next10) == 0x10, "layout");
static_assert(sizeof(SkinMapEntry) == 0x18, "layout");

struct SkinCloneMap
{
    std::uint8_t unk00[0x0C];
    std::uint32_t bucketCount0C;
    std::uint8_t unk10[0x08];
    const SkinMapEntry* sentinel18;
    std::uint8_t unk20[0x08];
    const SkinMapEntry* entries28;

    bool GetAt(void* a_key, void*& a_out) const
    {
        std::uint32_t hash;
        CalcSkinKeyHash(&hash, a_key);
        if (!entries28) {
            return false;
        }
        const SkinMapEntry* entry = &entries28[hash & (bucketCount0C - 1u)];
        if (!entry->next10) {
            return false;
        }
        do {
            if (entry->key00 == a_key) {
                a_out = entry->val08;
                return true;
            }
            entry = entry->next10;
        } while (entry != sentinel18);
        return false;
    }
};

static_assert(offsetof(SkinCloneMap, bucketCount0C) == 0x0C, "layout");
static_assert(offsetof(SkinCloneMap, sentinel18) == 0x18, "layout");
static_assert(offsetof(SkinCloneMap, entries28) == 0x28, "layout");

struct SkinData
{
    std::uint8_t unk00[0x58];
    std::uint32_t boneCount58;
};

static_assert(offsetof(SkinData, boneCount58) == 0x58, "layout");

class BSDismemberSkinInstance;

void FinishSkinClone(BSDismemberSkinInstance* a_dst);

class BSDismemberSkinInstance
{
public:
    std::uint8_t unk00[0x10];
    SkinData* skinData10;
    std::uint8_t unk18[0x08];
    void* root20;
    void** bones28;

    void sub_140C6BA90(BSDismemberSkinInstance* a_dst, const SkinCloneMap* a_map);
};

static_assert(offsetof(BSDismemberSkinInstance, skinData10) == 0x10, "layout");
static_assert(offsetof(BSDismemberSkinInstance, root20) == 0x20, "layout");
static_assert(offsetof(BSDismemberSkinInstance, bones28) == 0x28, "layout");
