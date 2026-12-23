// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// BSLightingShaderMaterialBase, BSLightingShaderMaterialBase::OnLoadTextureSet, BSLightingShaderMaterialMultiLayerParallax, BSLightingShaderMaterialMultiLayerParallax::OnLoadTextureSet, g_defaultTexture: CRASHLOGGER_PDB(59818@2026.10.24)
// ParallaxTexSetVTag, ParallaxTexSetVTable, ParallaxTextureSet, ParallaxTextureSetPtr, ParallaxSpinLockGuard, DeleteThis, SetTexture, diffuseTexture48, textureSet78, lock98, innerLayerTexA0, specularTexA8, envMaskTexB0, refCount: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

extern "C" __declspec(dllimport) void __stdcall Sleep(unsigned long a_milliseconds);  // 0x17c8448

extern void* g_defaultTexture;  // 0x3336448

template <std::size_t N>
struct ParallaxTexSetVTag
{
};

template <std::size_t N>
class ParallaxTexSetVTable : public ParallaxTexSetVTable<N - 1>
{
public:
    virtual void UnkSlot(ParallaxTexSetVTag<N>);
};

template <>
class ParallaxTexSetVTable<0>
{
public:
    virtual ~ParallaxTexSetVTable();  // 00 (slot 0)
    virtual void DeleteThis();        // 08 (slot 1)
};

class ParallaxTextureSet : public ParallaxTexSetVTable<36>
{
public:
    virtual void SetTexture(std::uint32_t a_slot, void* a_outTex);  // 130 (slot 38)

    long refCount;  // 08
};
static_assert(offsetof(ParallaxTextureSet, refCount) == 0x08, "refCount offset");

struct ParallaxTextureSetPtr
{
    ParallaxTextureSetPtr& operator=(ParallaxTextureSet* a_rhs)
    {
        ParallaxTextureSet* const old = ptr;
        if (old != a_rhs) {
            if (a_rhs != nullptr) {
                // Atomically increment the incoming texture set refcount.
                _InterlockedIncrement(&a_rhs->refCount);
            }
            ptr = a_rhs;
            if (old != nullptr) {
                // Atomically decrement the replaced texture set refcount and destroy if it was 1.
                const long prevCount = _InterlockedExchangeAdd(&old->refCount, -1);
                if (prevCount == 1) {
                    old->DeleteThis();
                }
            }
        }
        return *this;
    }

    ParallaxTextureSet* ptr;  // 00
};

struct ParallaxSpinLockGuard
{
    explicit ParallaxSpinLockGuard(long* a_lock)
        : lock(a_lock)
    {
        // Acquire the spinlock via atomic compare-exchange, yielding while contended.
        long observed = _InterlockedCompareExchange(lock, 1, 0);
        while (observed != 0) {
            Sleep(0u);
            // Retry acquiring the spinlock after yielding the time slice.
            observed = _InterlockedCompareExchange(lock, 1, 0);
        }
        // Full memory fence after acquiring the spinlock.
        _mm_mfence();
    }

    ~ParallaxSpinLockGuard()
    {
        if (lock != nullptr) {
            *lock = 0;
            // Full memory fence after releasing the spinlock.
            _mm_mfence();
        }
    }

    long* lock;  // 00
};

class BSLightingShaderMaterialBase
{
public:
    void OnLoadTextureSet(std::uint64_t a_arg1, ParallaxTextureSet* a_textureSet, bool a_arg3);  // 0x1523d20

    std::uint8_t          unk00[0x48];       // 00
    void*                 diffuseTexture48;  // 48
    std::uint8_t          unk50[0x28];       // 50
    ParallaxTextureSetPtr textureSet78;      // 78
    std::uint8_t          unk80[0x18];       // 80
    long                  lock98;            // 98
    std::uint32_t         unk9C;             // 9C
};
static_assert(offsetof(BSLightingShaderMaterialBase, diffuseTexture48) == 0x48, "diffuseTexture48 offset");
static_assert(offsetof(BSLightingShaderMaterialBase, textureSet78) == 0x78, "textureSet78 offset");
static_assert(offsetof(BSLightingShaderMaterialBase, lock98) == 0x98, "lock98 offset");
static_assert(sizeof(BSLightingShaderMaterialBase) == 0xA0, "BSLightingShaderMaterialBase size");

class BSLightingShaderMaterialMultiLayerParallax : public BSLightingShaderMaterialBase
{
public:
    void OnLoadTextureSet(std::uint64_t a_arg1, ParallaxTextureSet* a_textureSet, bool a_arg3);  // compared: 0x15285a0

    void* innerLayerTexA0;  // A0
    void* specularTexA8;    // A8
    void* envMaskTexB0;     // B0
};
static_assert(offsetof(BSLightingShaderMaterialMultiLayerParallax, innerLayerTexA0) == 0xA0, "innerLayerTexA0 offset");
static_assert(offsetof(BSLightingShaderMaterialMultiLayerParallax, specularTexA8) == 0xA8, "specularTexA8 offset");
static_assert(offsetof(BSLightingShaderMaterialMultiLayerParallax, envMaskTexB0) == 0xB0, "envMaskTexB0 offset");
