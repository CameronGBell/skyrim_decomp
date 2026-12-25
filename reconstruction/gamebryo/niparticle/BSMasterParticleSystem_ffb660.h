// Source exposure: mixed (FNV sibling, for one resemblance the origin check found; community declarations; CrashLogger community PDB names; the pinned image listing; the public Fallout 4 sibling, named by the origin check only).
// Code origin: declarations written by hand from the community headers and the pinned image listing; the body is in the matching .cpp
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Base form: shared header declarations/NiNode.h for NiNode.
// BSMasterParticleSystem, BSMasterParticleSystem::~BSMasterParticleSystem, BSMasterParticleSystem::UpdateDownwardPass: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSMasterParticleSystem::UpdateDownwardPass: CRASHLOGGER_PDB(59818@2026.10.24); BSMasterParticleSystem::UpdateDownwardPass_140D5E0C0
// BSMasterParticleSystem::emitterObjs, particles, index, unk160, maxEmitterObj, maxParticlesPerFrame, destroyWhenNotInUse: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiUpdateData, NiUpdateData::time, NiUpdateData::flags, NiPointer, NiAVObject, NiParticles: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSTArray: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through the shared header
// BSMasterParticleSystem::accumulatedTime: GUESS(low); the community's unk15C, which the update adds the frame time to
// BSMasterParticleSystem::UpdateEmitters, BSMasterParticleSystem::HasLiveParticles: GUESS(low); the PDB names the second one only by its address
// BSMasterParticleSystem::GetTotalParticleCount: GUESS(low); as in BSMasterParticleSystem_ff0b10.h
// BSMasterParticleSystem::unk167, MemoryContextScope, MemoryContextScope::previous, memoryContext_tls_0x768, kParticleMemoryContext: GUESS(low)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/globalfunc_o2_nood_variant.cpp:52 (CC0-1.0; MemoryContextScope::~MemoryContextScope resemblance, not opened while drafting, nothing adapted)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140052e10.cpp:18 resembles MemoryContextScope::MemoryContextScope (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1400828f0.cpp:1005 resembles MemoryContextScope::~MemoryContextScope (not opened while drafting; nothing was adapted from it; CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSTArray.h"
#include "declarations/NiNode.h"

template <class T>
class NiPointer;
class NiParticles;

class NiUpdateData
{
public:
    float time;           // 00
    std::uint32_t flags;  // 04
};

// The engine tags allocations with a per-thread context word; a scope sets it and puts the previous one back.
extern __declspec(thread) std::uint32_t memoryContext_tls_0x768;

class MemoryContextScope
{
public:
    explicit MemoryContextScope(std::uint32_t a_context) :
        previous(memoryContext_tls_0x768)
    {
        memoryContext_tls_0x768 = a_context;
    }

    ~MemoryContextScope()
    {
        memoryContext_tls_0x768 = previous;
    }

private:
    std::uint32_t previous;
};

class BSMasterParticleSystem : public NiNode
{
public:
    static constexpr std::uint32_t kParticleMemoryContext = 0x42;

    ~BSMasterParticleSystem() override;  // 00

    void UpdateDownwardPass(NiUpdateData& a_data, std::uint32_t a_arg2) override;  // 2C; compared: 0xffb660

    void UpdateEmitters();     // external
    bool HasLiveParticles();   // external
    std::uint32_t GetTotalParticleCount();  // external: 0xff0b10

    BSTArray<NiPointer<NiAVObject>> emitterObjs;  // 128
    BSTArray<NiParticles*> particles;              // 140
    std::int32_t index;                            // 158
    float accumulatedTime;                         // 15C
    std::uint16_t unk160;                          // 160
    std::uint16_t maxEmitterObj;                   // 162
    std::uint16_t maxParticlesPerFrame;            // 164
    bool destroyWhenNotInUse;                      // 166
    std::uint8_t unk167;                           // 167
};
static_assert(offsetof(BSMasterParticleSystem, accumulatedTime) == 0x15C, "BSMasterParticleSystem::accumulatedTime offset");
static_assert(offsetof(BSMasterParticleSystem, unk160) == 0x160, "BSMasterParticleSystem::unk160 offset");
static_assert(sizeof(BSMasterParticleSystem) == 0x168, "BSMasterParticleSystem size");
