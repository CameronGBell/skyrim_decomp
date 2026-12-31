// Source exposure: mixed (the pinned image listing; the executable's run-time type information; community declarations; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names as labelled below. The table search follows the merged twin at 0x322130, skyrim_shared/audio/BGSMaterialType_3220d0.h.
// Adapted bodies: ParticleEffectTable::Erase, from MaterialTypeTable::Erase of the twin 0x322130 (skyrim_shared/audio/BGSMaterialType_3220d0.h).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSTempEffectSPG: EXE_RTTI; the merged BSTempEffectSPG.h holds the geometry without a count and does not model the table
// BSTempEffectSPG::data, BSTempEffectSPG::spg3D, BSTempEffectSPG::unk40, BSTempEffectSPG::unk44, BSTempEffectSPG::unk48, BGSShaderParticleGeometryData, NiAVObject: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSTempEffect, BSTempEffect::~BSTempEffect: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the members and the one virtual the destructor needs
// BSTempEffectSPG::~BSTempEffectSPG: CRASHLOGGER_PDB(59818@2026.10.24)
// BSCRC32, BSCRC32::hashValue, ParticleEffectTable, ParticleEffectTable::Erase, ParticleEffectTable::unk00, ParticleEffectTable::capacity, ParticleEffectTable::freeCount, ParticleEffectTable::lastFree, ParticleEffectTable::sentinel, ParticleEffectTable::allocator, ParticleEffectTable::entries, ParticleEffectEntry, ParticleEffectEntry::key, ParticleEffectEntry::value, ParticleEffectEntry::next, g_particleEffects20b2f28, a_key: GUESS(low); as in that twin
// BSTempEffect::refCount, BSTempEffect::unk0C, BSTempEffect::unk14, BSTempEffect::unk25, BSTempEffect::unk26, BSTempEffect::unk2C, BSTempEffectSPG::unk49, current, following, hash, previous, table: GUESS(low)
// NiPointer, NiRefObject: from the merged header gamebryo/nimain/NiPointer.h, labelled there
// BSTempEffect::lifetime, BSTempEffect::cell, BSTempEffect::age, BSTempEffect::initialized, BSTempEffect::effectID, TESObjectCELL: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include <cstddef>
#include <cstdint>
#include <string.h>

#include "gamebryo/nimain/NiPointer.h"

class BGSShaderParticleGeometryData;
class BSTempEffectSPG;

// The checksum of a key, which picks its bucket.
struct BSCRC32
{
    explicit BSCRC32(std::uint64_t a_key);  // external: 0xce25f0

    std::uint32_t hashValue;  // 00
};

// The effect that shows one kind of particles; the next pointer is null while the entry is free.
struct ParticleEffectEntry
{
    BGSShaderParticleGeometryData* key;    // 00
    BSTempEffectSPG*               value;  // 08
    ParticleEffectEntry*           next;   // 10
};
static_assert(sizeof(ParticleEffectEntry) == 0x18, "ParticleEffectEntry size");

// The part of the engine's hash table that takes an entry out.
struct ParticleEffectTable
{
    // Takes the entry with the key out of its chain; an entry that others follow gets the next one's content.
    void Erase(BGSShaderParticleGeometryData* const& a_key)
    {
        const BSCRC32 hash(reinterpret_cast<std::uint64_t>(a_key));
        ParticleEffectEntry* const table = entries;
        if (table == nullptr) {
            return;
        }
        ParticleEffectEntry* current = &table[hash.hashValue & (capacity - 1)];
        if (current->next == nullptr) {
            return;
        }
        ParticleEffectEntry* previous = nullptr;
        do {
            if (current->key == a_key) {
                ParticleEffectEntry* const following = current->next;
                if (following == sentinel) {
                    if (previous != nullptr) {
                        previous->next = sentinel;
                    }
                    current->next = nullptr;
                } else {
                    current->next = nullptr;
                    memcpy_s(current, sizeof(*current), following, sizeof(*current));
                    following->next = nullptr;
                }
                ++freeCount;
                return;
            }
            previous = current;
            current = current->next;
        } while (current != sentinel);
    }

    std::uint32_t unk00;      // 00
    std::uint32_t capacity;   // 04
    std::uint32_t freeCount;  // 08
    std::uint32_t lastFree;   // 0C
    ParticleEffectEntry* sentinel;  // 10
    void*         allocator;  // 18
    ParticleEffectEntry* entries;   // 20
};
static_assert(offsetof(ParticleEffectTable, entries) == 0x20, "ParticleEffectTable::entries offset");

// The running particle effects by the data they show.
extern ParticleEffectTable g_particleEffects20b2f28;

class NiAVObject : public NiRefObject
{
};

class TESObjectCELL;

class BSTempEffect
{
public:
    virtual ~BSTempEffect();  // external: 0x4a98e0

    std::uint32_t  refCount;     // 08
    std::uint32_t  unk0C;        // 0C
    float          lifetime;     // 10
    std::uint32_t  unk14;        // 14
    TESObjectCELL* cell;         // 18
    float          age;          // 20
    bool           initialized;  // 24
    std::uint8_t   unk25;        // 25
    std::uint16_t  unk26;        // 26
    std::uint32_t  effectID;     // 28
    std::uint32_t  unk2C;        // 2C
};
static_assert(sizeof(BSTempEffect) == 0x30, "BSTempEffect size");

class BSTempEffectSPG : public BSTempEffect
{
public:
    ~BSTempEffectSPG() override;  // compared: 0x4b56a0, the deleting destructor

    BGSShaderParticleGeometryData* data;        // 30
    NiPointer<NiAVObject>          spg3D;       // 38
    float                          unk40;       // 40
    float                          unk44;       // 44
    bool                           unk48;       // 48
    std::uint8_t                   unk49[0x7];  // 49
};
static_assert(offsetof(BSTempEffectSPG, data) == 0x30, "BSTempEffectSPG::data offset");
static_assert(offsetof(BSTempEffectSPG, spg3D) == 0x38, "BSTempEffectSPG::spg3D offset");
static_assert(sizeof(BSTempEffectSPG) == 0x50, "BSTempEffectSPG size");
