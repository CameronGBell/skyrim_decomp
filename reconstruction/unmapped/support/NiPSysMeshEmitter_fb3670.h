// Source exposure: mixed (community field declarations, CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiPSysMeshEmitter, NiPSysMeshEmitter::ProcessClone: CRASHLOGGER_PDB(59818@2026.10.24)
// MeshEmitterCloneEntry, MeshEmitterCloneMap, MeshEmitterCloningProcess, MeshEmitterBase, HashMeshEmitterPtr, AddGeometryEmitter, meshes78, meshCount84: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

void HashMeshEmitterPtr(std::uint32_t* a_hashOut, const void* a_key);  // 0xce25f0

struct MeshEmitterCloneEntry
{
    const void*            key;    // 00
    void*                  value;  // 08
    MeshEmitterCloneEntry* next;   // 10
};
static_assert(sizeof(MeshEmitterCloneEntry) == 0x18, "MeshEmitterCloneEntry size");

struct MeshEmitterCloneMap
{
    bool GetAt(const void* a_key, void*& a_out) const
    {
        std::uint32_t hash;
        HashMeshEmitterPtr(&hash, a_key);
        if (entries != nullptr) {
            const MeshEmitterCloneEntry* entry = &entries[hash & (capacity - 1u)];
            if (entry->next != nullptr) {
                do {
                    if (entry->key == a_key) {
                        a_out = entry->value;
                        return true;
                    }
                    entry = entry->next;
                } while (entry != sentinel);
            }
        }
        return false;
    }

    std::uint8_t           unk00[0x0C];  // 00
    std::uint32_t          capacity;     // 0C
    std::uint8_t           unk10[0x08];  // 10
    MeshEmitterCloneEntry* sentinel;     // 18
    std::uint8_t           unk20[0x08];  // 20
    MeshEmitterCloneEntry* entries;      // 28
};
static_assert(offsetof(MeshEmitterCloneMap, capacity) == 0x0C, "capacity offset");
static_assert(offsetof(MeshEmitterCloneMap, sentinel) == 0x18, "sentinel offset");
static_assert(offsetof(MeshEmitterCloneMap, entries) == 0x28, "entries offset");

struct MeshEmitterCloningProcess
{
    MeshEmitterCloneMap cloneMap;  // 00
};

// NiParticleSystem, target: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); via gamebryo/niparticle/NiPSysModifier.h
// meshArrayVtable: GUESS(low); the first array begins at 0x70 in NiPSysMeshEmitter_fb4c50.h
class NiParticleSystem;
class MeshEmitterBase
{
public:
    void ProcessClone(MeshEmitterCloningProcess& a_cloning);  // 0xfa11d0

    // The modifier clone routine looks up the owning particle system.
    std::uint8_t unk00[0x20];
    NiParticleSystem* target;
    std::uint8_t unk28[0x48];
};
static_assert(sizeof(MeshEmitterBase) == 0x70, "MeshEmitterBase size");

class NiPSysMeshEmitter : public MeshEmitterBase
{
public:
    void ProcessClone(MeshEmitterCloningProcess& a_cloning);  // compared: 0xfb3670
    void AddGeometryEmitter(void* a_geom);                    // 0xfb3540

    // GetGeometryEmitter: GUESS(low)
    void* GetGeometryEmitter(std::uint32_t index) const
    {
        return index < meshCount84 ? meshes78[index] : nullptr;
    }

    const void*   meshArrayVtable;  // 70
    void**        meshes78;     // 78
    std::uint32_t unk80;        // 80
    std::uint16_t meshCount84;  // 84
};
static_assert(offsetof(NiPSysMeshEmitter, meshes78) == 0x78, "meshes78 offset");
static_assert(offsetof(NiPSysMeshEmitter, meshCount84) == 0x84, "meshCount84 offset");
