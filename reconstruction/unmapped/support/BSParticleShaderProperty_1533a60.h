// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// BSParticleShaderProperty: CRASHLOGGER_PDB(59818@2026.10.24)
// ParticleShaderRefTarget, ParticleShaderRefPtr, ParticleShaderMemManager, ParticleSharedBuffer, ParticleShaderList, ParticleShaderBase: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

struct ParticleShaderRefTarget {
    long refCount08;

    virtual ~ParticleShaderRefTarget();
    virtual void DeleteThis();
};
static_assert(offsetof(ParticleShaderRefTarget, refCount08) == 0x8, "ParticleShaderRefTarget::refCount08 offset");

struct ParticleShaderRefPtr {
    ParticleShaderRefTarget* ptr00;

    ~ParticleShaderRefPtr() {
        ParticleShaderRefTarget* target = ptr00;
        if (target) {
            // Atomically decrement reference count and destroy on zero.
            long count = _InterlockedDecrement(&target->refCount08);
            if (count == 0) {
                target->DeleteThis();
            }
        }
    }

    void Clear() {
        ParticleShaderRefTarget* target = ptr00;
        if (target) {
            ptr00 = nullptr;
            // Atomically decrement reference count and destroy on zero.
            long count = _InterlockedDecrement(&target->refCount08);
            if (count == 0) {
                target->DeleteThis();
            }
        }
    }
};
static_assert(sizeof(ParticleShaderRefPtr) == 0x8, "ParticleShaderRefPtr size");

struct ParticleShaderMemManager {
    void Initialize(std::uint32_t* a_state);
    void ReleaseBlock(void* a_ptr, bool a_aligned);

    static ParticleShaderMemManager* GetSingleton();
};

extern ParticleShaderMemManager g_particleShaderMemManager;
extern std::uint32_t g_particleShaderMemInitState;

inline ParticleShaderMemManager* ParticleShaderMemManager::GetSingleton() {
    if (g_particleShaderMemInitState != 2) {
        g_particleShaderMemManager.Initialize(&g_particleShaderMemInitState);
    }
    return &g_particleShaderMemManager;
}

struct ParticleSharedBuffer {
    static void operator delete(void* a_ptr) {
        ParticleShaderMemManager::GetSingleton()->ReleaseBlock(a_ptr, false);
    }
};

extern std::int32_t g_particleSharedRefCount;
extern ParticleSharedBuffer* g_particleSharedBuffer;

struct ParticleShaderList {
    std::uint8_t unk00[0x48];

    ~ParticleShaderList();
};
static_assert(sizeof(ParticleShaderList) == 0x48, "ParticleShaderList size");

class ParticleShaderBase {
public:
    std::uint8_t unk08[0x138];

    virtual ~ParticleShaderBase();
};
static_assert(sizeof(ParticleShaderBase) == 0x140, "ParticleShaderBase size");

class BSParticleShaderProperty : public ParticleShaderBase {
public:
    ParticleShaderRefPtr refPtr140;
    ParticleShaderRefPtr refPtr148;
    ParticleShaderList list150;

    ~BSParticleShaderProperty() override;
};

static_assert(offsetof(BSParticleShaderProperty, refPtr140) == 0x140, "BSParticleShaderProperty::refPtr140 offset");
static_assert(offsetof(BSParticleShaderProperty, refPtr148) == 0x148, "BSParticleShaderProperty::refPtr148 offset");
static_assert(offsetof(BSParticleShaderProperty, list150) == 0x150, "BSParticleShaderProperty::list150 offset");
static_assert(sizeof(BSParticleShaderProperty) == 0x198, "BSParticleShaderProperty size");
