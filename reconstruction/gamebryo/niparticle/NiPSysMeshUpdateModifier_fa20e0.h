// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiObject::PostLinkObject, NiStream: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiObject: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI; through gamebryo/nimain/NiObject.h
// NiPSysMeshUpdateModifier::PostLinkObject: CRASHLOGGER_PDB(59818@2026.10.24)
// NiPSysModifier, NiPSysMeshUpdateModifier, MeshArray, ParticleSystemRef, ParticleDataRef, MeshArray::vtable, MeshArray::data, MeshArray::capacity, MeshArray::size: GUESS(low)
// NiPSysModifier::unk10, NiPSysModifier::target, NiPSysModifier::unk28, NiPSysMeshUpdateModifier::meshes, ParticleSystemRef::unk00, ParticleSystemRef::particleData, ParticleDataRef::unk00, ParticleDataRef::hasMeshes, ParticleDataRef::unkB1, ParticleDataRef::meshCount, ParticleDataRef::SetMesh: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include "../nimain/NiObject.h"

class ParticleDataRef
{
public:
    void SetMesh(std::uint32_t a_index, NiObject* a_mesh);

    std::uint8_t unk00[0xB0];  // 00
    bool hasMeshes;            // B0
    std::uint8_t unkB1[0x18];  // B1
    std::uint16_t meshCount;   // CA
};
static_assert(offsetof(ParticleDataRef, hasMeshes) == 0xB0, "hasMeshes offset");
static_assert(offsetof(ParticleDataRef, meshCount) == 0xCA, "meshCount offset");

class ParticleSystemRef
{
public:
    std::uint8_t unk00[0x158];     // 00
    ParticleDataRef* particleData;  // 158
};
static_assert(offsetof(ParticleSystemRef, particleData) == 0x158, "particleData offset");

struct MeshArray
{
    void* vtable;             // 00
    NiObject** data;          // 08
    std::uint16_t capacity;   // 10
    std::uint16_t size;       // 12
};

class NiPSysModifier : public NiObject
{
public:
    std::uint8_t unk10[0x10];     // 10
    ParticleSystemRef* target;    // 20
    std::uint8_t unk28[0x8];      // 28
};
static_assert(sizeof(NiPSysModifier) == 0x30, "NiPSysModifier size");

class NiPSysMeshUpdateModifier : public NiPSysModifier
{
public:
    void PostLinkObject(NiStream& a_stream) override;  // compared: 0xfa20e0

    MeshArray meshes;  // 30
};
static_assert(offsetof(NiPSysMeshUpdateModifier, meshes) == 0x30, "meshes offset");
