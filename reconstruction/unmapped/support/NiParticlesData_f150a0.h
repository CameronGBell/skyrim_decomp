// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// NiParticlesData, NiParticlesData::dtor_deleting,
// NiRefObject::ms_totalObjects: CRASHLOGGER_PDB(59818@2026.10.24)
// ParticlesMemManager, ParticlesPoolBlock, ParticlesNiRefObject,
// g_particlesMemManager, g_particlesMemInitState, NiParticlesFree,
// Initialize, DeallocBlock, unk08, unk10, poolBlock28, buf30, buf38, buf40,
// buf48, buf50, poolBlock58, buf60, unk68, buf80, unk88: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

struct ParticlesMemManager
{
    void Initialize(std::uint32_t* a_initState);
    void DeallocBlock(void* a_ptr, bool a_aligned);
};

extern ParticlesMemManager g_particlesMemManager;
extern std::uint32_t g_particlesMemInitState;
void NiParticlesFree(void* a_ptr);

struct ParticlesPoolBlock
{
    static void operator delete(void* a_ptr)
    {
        if (g_particlesMemInitState != 2U) {
            g_particlesMemManager.Initialize(&g_particlesMemInitState);
        }
        g_particlesMemManager.DeallocBlock(a_ptr, false);
    }
};

class ParticlesNiRefObject
{
public:
    virtual ~ParticlesNiRefObject()
    {
        // Atomically decrement the global live NiRefObject counter.
        _InterlockedDecrement(&ms_totalObjects);
    }

    static long ms_totalObjects;

    std::uint8_t unk08[0x8];
};
static_assert(sizeof(ParticlesNiRefObject) == 0x10, "ParticlesNiRefObject size");

class NiParticlesData : public ParticlesNiRefObject
{
public:
    ~NiParticlesData() override;

    std::uint8_t unk10[0x18];
    ParticlesPoolBlock* poolBlock28;
    void* buf30;
    void* buf38;
    void* buf40;
    void* buf48;
    void* buf50;
    ParticlesPoolBlock* poolBlock58;
    void* buf60;
    std::uint8_t unk68[0x18];
    void* buf80;
    std::uint8_t unk88[0x8];
};
static_assert(offsetof(NiParticlesData, poolBlock28) == 0x28, "NiParticlesData::poolBlock28 offset");
static_assert(offsetof(NiParticlesData, buf30) == 0x30, "NiParticlesData::buf30 offset");
static_assert(offsetof(NiParticlesData, buf38) == 0x38, "NiParticlesData::buf38 offset");
static_assert(offsetof(NiParticlesData, buf40) == 0x40, "NiParticlesData::buf40 offset");
static_assert(offsetof(NiParticlesData, buf48) == 0x48, "NiParticlesData::buf48 offset");
static_assert(offsetof(NiParticlesData, buf50) == 0x50, "NiParticlesData::buf50 offset");
static_assert(offsetof(NiParticlesData, poolBlock58) == 0x58, "NiParticlesData::poolBlock58 offset");
static_assert(offsetof(NiParticlesData, buf60) == 0x60, "NiParticlesData::buf60 offset");
static_assert(offsetof(NiParticlesData, buf80) == 0x80, "NiParticlesData::buf80 offset");
static_assert(sizeof(NiParticlesData) == 0x90, "NiParticlesData size");
