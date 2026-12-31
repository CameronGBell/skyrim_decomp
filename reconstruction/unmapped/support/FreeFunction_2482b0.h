// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (the pinned image listing; merged MIT/CC0-1.0 headers bscore/AutoMemContext.h, bscore/MemoryManager.h, gamebryo/nimain/NiPointer.h, ImageSpaceShaderParam_152ae10.h).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: ResizeConstantGroup2482b0 adapted from ImageSpaceShaderParam::ResizeConstantGroup in reconstruction/bsshader/ImageSpaceShaderParam_150b630.cpp:11 (MIT); NiRefObject2482b0 and NiPointer2482b0 adapted from reconstruction/gamebryo/nimain/NiPointer.h (MIT); AutoMemContext in AutoMemContext.h.
// LocalMapCullingProcess2482b0, BSCullingProcess2482b0, CullDescriptor2482b0, LocalMapCamera2482b0, BSShaderAccumulator2482b0, NiCamera2482b0, NiRefObject2482b0, NiPointer2482b0, ResizeConstantGroup2482b0, kConstantGroupContext2482b0: GUESS(low) STANDIN
// BSCullingProcess2482b0::camera, cameraRelatedUpdates, updateAccumulateFlag, ignorePreprocess, doCustomCullPlanes, portalGraphEntry, baseCullMode, compoundFrustum, cullingProcess: CRASHLOGGER_PDB(59818@2026.10.24)
// DeleteThis, IncRefCount, DecRefCount, get, a_rhs, a_visibleSet, a_maxBatchCount, a_size, a_block, a_param, a_vertexCount, a_pixelCount, count, old, next, context, cullDesc, localMapCamera, shaderAccumulator, shaderParam, unk30350, unk30358, accumulator, camera, cullMode, renderMode, refCount, ptr, vftable, unk08, unk0C, unk10, unk18, unk20, unk54, unk60, unk61, unk120, unk154, unk3019C, unk301A8: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>
#include <new>

#include "../../bscore/AutoMemContext.h"
#include "../../bscore/MemoryManager.h"
#include "ImageSpaceShaderParam_152ae10.h"

inline void* operator new(std::size_t a_size)
{
    return MemoryManager::Instance().Allocate(a_size, 0, false);
}

inline void* operator new[](std::size_t a_size)
{
    return MemoryManager::Instance().Allocate(a_size, 0, false);
}

inline void operator delete[](void* a_block)
{
    MemoryManager::Instance().Deallocate(a_block, false);
}

constexpr std::uint32_t kConstantGroupContext2482b0 = 0x21;

class NiRefObject2482b0
{
public:
    virtual ~NiRefObject2482b0();     // 00
    virtual void DeleteThis();       // 01

    void IncRefCount()
    {
        // Reference counts are updated atomically across engine threads.
        _InterlockedIncrement(&refCount);
    }

    void DecRefCount()
    {
        // Reference counts are updated atomically across engine threads.
        const long count = _InterlockedDecrement(&refCount);
        if (count == 0) {
            DeleteThis();
        }
    }

    // volatile: updated atomically with interlocked operations across engine threads
    volatile long refCount;  // 08
    std::uint32_t unk0C;     // 0C
};
static_assert(sizeof(NiRefObject2482b0) == 0x10, "NiRefObject2482b0 size");

template <class T>
class NiPointer2482b0
{
public:
    NiPointer2482b0() : ptr(nullptr) {}

    ~NiPointer2482b0()
    {
        if (ptr) {
            ptr->DecRefCount();
        }
    }

    NiPointer2482b0& operator=(T* a_rhs)
    {
        if (ptr != a_rhs) {
            T* old = ptr;
            if (a_rhs) {
                a_rhs->IncRefCount();
            }
            ptr = a_rhs;
            if (old) {
                old->DecRefCount();
            }
        }
        return *this;
    }

    NiPointer2482b0& operator=(const NiPointer2482b0& a_rhs)
    {
        T* old = ptr;
        T* next = a_rhs.ptr;
        if (old != next) {
            if (next) {
                next->IncRefCount();
            }
            ptr = next;
            if (old) {
                old->DecRefCount();
            }
        }
        return *this;
    }

    T* get() const { return ptr; }
    T* operator->() const { return ptr; }

    T* ptr;  // 00
};

class NiCamera2482b0 : public NiRefObject2482b0
{
};

class BSShaderAccumulator2482b0 : public NiRefObject2482b0
{
public:
    explicit BSShaderAccumulator2482b0(std::uint32_t a_maxBatchCount);  // callee at 0x151dea0

    std::uint8_t  unk10[0x140];  // 010
    std::uint32_t renderMode;    // 150
    std::uint8_t  unk154[0x2C];  // 154
};
static_assert(offsetof(BSShaderAccumulator2482b0, renderMode) == 0x150, "BSShaderAccumulator2482b0::renderMode offset");
static_assert(sizeof(BSShaderAccumulator2482b0) == 0x180, "BSShaderAccumulator2482b0 size");

class BSCullingProcess2482b0
{
public:
    explicit BSCullingProcess2482b0(void* a_visibleSet);  // callee at 0xfed6e0
    virtual ~BSCullingProcess2482b0();                    // callee at 0xfed8e0

    std::uint8_t    unk08[0x10];           // 00008
    NiCamera2482b0* camera;                // 00018
    std::uint8_t    unk20[0xFC];           // 00020
    bool            cameraRelatedUpdates;  // 0011C
    bool            updateAccumulateFlag;  // 0011D
    bool            ignorePreprocess;      // 0011E
    bool            doCustomCullPlanes;    // 0011F
    std::uint8_t    unk120[0x30070];       // 00120
    void*           portalGraphEntry;      // 30190
    std::uint32_t   baseCullMode;          // 30198
    std::uint32_t   unk3019C;              // 3019C
    void*           compoundFrustum;       // 301A0
    std::uint8_t    unk301A8[0x50];        // 301A8
};
static_assert(offsetof(BSCullingProcess2482b0, camera) == 0x18, "BSCullingProcess2482b0::camera offset");
static_assert(offsetof(BSCullingProcess2482b0, portalGraphEntry) == 0x30190, "BSCullingProcess2482b0::portalGraphEntry offset");
static_assert(sizeof(BSCullingProcess2482b0) == 0x301F8, "BSCullingProcess2482b0 size");

struct CullDescriptor2482b0
{
    CullDescriptor2482b0();   // callee at 0x152b6d0
    ~CullDescriptor2482b0();  // callee at 0x2495e0

    NiPointer2482b0<BSShaderAccumulator2482b0> accumulator;  // 00
    NiPointer2482b0<NiRefObject2482b0>         unk08;        // 08
    NiPointer2482b0<NiCamera2482b0>            camera;       // 10
    std::uint8_t                               unk18[0x38];  // 18
    std::uint32_t                              cullMode;     // 50
    std::uint8_t                               unk54[0x0C];  // 54
    bool                                       unk60;        // 60
    std::uint8_t                               unk61[7];     // 61
};
static_assert(offsetof(CullDescriptor2482b0, camera) == 0x10, "CullDescriptor2482b0::camera offset");
static_assert(offsetof(CullDescriptor2482b0, cullMode) == 0x50, "CullDescriptor2482b0::cullMode offset");
static_assert(offsetof(CullDescriptor2482b0, unk60) == 0x60, "CullDescriptor2482b0::unk60 offset");
static_assert(sizeof(CullDescriptor2482b0) == 0x68, "CullDescriptor2482b0 size");

struct LocalMapCamera2482b0
{
    LocalMapCamera2482b0();   // callee at 0x247d20
    ~LocalMapCamera2482b0();  // callee at 0x248060

    void*                           vftable;      // 00
    std::uint8_t                    unk08[0x50];  // 08
    NiPointer2482b0<NiCamera2482b0> camera;       // 58
    std::uint64_t                   unk60;        // 60
};
static_assert(offsetof(LocalMapCamera2482b0, camera) == 0x58, "LocalMapCamera2482b0::camera offset");
static_assert(sizeof(LocalMapCamera2482b0) == 0x68, "LocalMapCamera2482b0 size");

inline void ResizeConstantGroup2482b0(ImageSpaceShaderParam& a_param, std::int32_t a_vertexCount, std::int32_t a_pixelCount);

inline void ResizeConstantGroup2482b0(ImageSpaceShaderParam& a_param, std::int32_t a_vertexCount, std::int32_t a_pixelCount)
{
    AutoMemContext context(kConstantGroupContext2482b0);
    delete[] a_param.vertexConstantGroup;
    delete[] a_param.pixelConstantGroup;
    if (a_vertexCount > 0) {
        a_param.vertexConstantGroup = new float[4 * a_vertexCount];
        a_param.vertexConstantGroupSize = a_vertexCount;
    }
    if (a_pixelCount > 0) {
        a_param.pixelConstantGroup = new float[4 * a_pixelCount];
        a_param.pixelConstantGroupSize = a_pixelCount;
    }
}

class LocalMapCullingProcess2482b0
{
public:
    LocalMapCullingProcess2482b0();  // compared: 0x2482b0

    BSCullingProcess2482b0                     cullingProcess;     // 00000
    CullDescriptor2482b0                       cullDesc;           // 301F8
    LocalMapCamera2482b0                       localMapCamera;     // 30260
    NiPointer2482b0<BSShaderAccumulator2482b0> shaderAccumulator;  // 302C8
    ImageSpaceShaderParam                      shaderParam;        // 302D0
    void*                                      unk30350;           // 30350
    NiPointer2482b0<NiRefObject2482b0>         unk30358;           // 30358
};
static_assert(offsetof(LocalMapCullingProcess2482b0, cullDesc) == 0x301F8, "cullDesc offset");
static_assert(offsetof(LocalMapCullingProcess2482b0, localMapCamera) == 0x30260, "localMapCamera offset");
static_assert(offsetof(LocalMapCullingProcess2482b0, shaderAccumulator) == 0x302C8, "shaderAccumulator offset");
static_assert(offsetof(LocalMapCullingProcess2482b0, shaderParam) == 0x302D0, "shaderParam offset");
static_assert(offsetof(LocalMapCullingProcess2482b0, unk30350) == 0x30350, "unk30350 offset");
static_assert(offsetof(LocalMapCullingProcess2482b0, unk30358) == 0x30358, "unk30358 offset");
