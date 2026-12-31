// Source exposure: mixed (the pinned image, community declarations, CrashLogger PDB names and layouts, New Vegas and Fallout 3 siblings).
// Code origin: reconstructed from the contributor-owned image with adapted sibling helpers below.
// Adapted bodies: NiPointer::operator=, NiRefObject::IncRefCount, NiRefObject::DecRefCount (momusdigital/fnv_decomp@2b07cb3e, momusdigital/f3_decomp@f5bac1b5, CC0-1.0). gamebryo/nimain/NiPoint3_331c458.h supplies the memberwise NiPoint3 assignment. It cites similar sibling bodies.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSCullingProcess, LocalMapCullingProcess, LocalMapCamera, NiNode, NiAVObject, NiRefObject, NiPointer, NiUpdateData, TES, GridCellArray, TESObjectCELL, TESWorldSpace, MemoryManager, EnsureInit, Allocate, Get, GetSkyCell, cullingProcess, gridCells, interiorCell, worldSpace, length, cellState, maxExtent, minExtent, camera, unk30358: CRASHLOGGER_PDB(59818@2026.10.24)
// DeleteThis, IncRefCount, DecRefCount, local, world, previousWorld, worldBound, flags, radius, translate, parent, parentIndex, collisionObject, name, controllers, extra, extraDataSize, userData, fadeAmount, lastUpdatedFrameCounter, unk108, flags02, unk10A, time, x, y, z: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiPointer::operator=: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// NiPointer::operator=, NiRefObject::IncRefCount, NiRefObject::DecRefCount: SIBLING(momusdigital/f3_decomp@f5bac1b5, CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bsshader/imagespaceshadermenuunpack.cpp:15 (interlocked increment)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bssystem/archive.cpp:7827 (interlocked decrement and DeleteThis)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsmenu/debugtext_ob1_variant.cpp:1535 (ref-counted pointer release)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bsshader/imagespaceshadermenuunpack.cpp:36 (ref-counted pointer release)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_008e0000_o2.cpp:22380 (the former element-wise NiPoint3 assignment)
// PopulateLocalMapScene, UpdateSceneGraph, Update, SetTranslate, LocalMapCellCollector, ProcessCell, g_memoryManager, g_memoryManagerGuard, g_tes, refCount, ptr, unk10C, childrenData, childrenCapacity, childrenFirstFree, childrenSize, childrenGrowth, childrenCount, unrecovered00, unrecovered00000, unrecovered000, unrecovered080, unrecovered0C8, unrecovered301F8, unrecovered302B0, root: GUESS(low) STANDIN
// NiBound: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through gamebryo/nimain/NiPoint3_331c458.h
// NiMatrix3: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through gamebryo/nimain/NiPoint3_331c458.h
// NiPoint3: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through gamebryo/nimain/NiPoint3_331c458.h
// NiTransform: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through gamebryo/nimain/NiPoint3_331c458.h
// NiPoint3, NiMatrix3, NiTransform, NiBound: CRASHLOGGER_PDB(59818@2026.10.24); the names this unit was drafted with; declared in the included gamebryo/nimain/NiPoint3_331c458.h, which names its own source
// NiPoint3::operator=: SIBLING(momusdigital/f3_decomp@f5bac1b5, CC0-1.0); credit for the former assignment. The current body comes from gamebryo/nimain/NiPoint3_331c458.h.
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>
#include "NiPoint3_331c458.h"

struct BSCullingProcess {
    std::uint8_t unrecovered00000[0x301F8];
};
static_assert(sizeof(BSCullingProcess) == 0x301F8, "BSCullingProcess size");

struct MemoryManager {
    void EnsureInit(std::uint32_t* guard);
    void* Allocate(std::size_t size, std::int32_t alignment, bool alignmentRequired);
};

extern MemoryManager g_memoryManager;
extern std::uint32_t g_memoryManagerGuard;

static_assert(sizeof(NiPoint3) == 0xC, "NiPoint3 size");

static_assert(sizeof(NiMatrix3) == 0x24, "NiMatrix3 size");

static_assert(sizeof(NiTransform) == 0x34, "NiTransform size");

static_assert(sizeof(NiBound) == 0x10, "NiBound size");

struct NiUpdateData {
    float time;
    std::uint32_t flags;
};
static_assert(sizeof(NiUpdateData) == 0x8, "NiUpdateData size");

class NiNode;

class NiRefObject {
public:
    virtual ~NiRefObject();
    virtual void DeleteThis();
    long refCount;

    // Atomically increments the reference count.
    void IncRefCount()
    {
        // Interlocked increment for thread-safe intrusive reference counting.
        _InterlockedIncrement(&refCount);
    }

    // Atomically decrements the reference count and destroys the object on zero.
    void DecRefCount()
    {
        // Interlocked decrement for thread-safe intrusive reference counting.
        std::uint32_t count = static_cast<std::uint32_t>(_InterlockedDecrement(&refCount));
        if (count == 0) {
            DeleteThis();
        }
    }
};
static_assert(sizeof(NiRefObject) == 0x10, "NiRefObject size");

class NiAVObject : public NiRefObject {
public:
    void UpdateSceneGraph(const NiUpdateData& data);

    // Updates the scene graph upward with default flags at the given time.
    void Update(float time)
    {
        NiUpdateData updateData;
        updateData.time = time;
        updateData.flags = 0u;
        UpdateSceneGraph(updateData);
    }

    // Updates the local translation vector from a three-component point.
    void SetTranslate(const NiPoint3& pos)
    {
        local.translate = pos;
    }

    void* name;
    void* controllers;
    void* extra;
    std::uint32_t extraDataSize;
    NiNode* parent;
    std::uint32_t parentIndex;
    void* collisionObject;
    NiTransform local;
    NiTransform world;
    NiTransform previousWorld;
    NiBound worldBound;
    std::uint32_t flags;
    void* userData;
    float fadeAmount;
    std::uint32_t lastUpdatedFrameCounter;
    std::uint8_t unk108;
    std::uint8_t flags02;
    std::uint16_t unk10A;
    std::uint32_t unk10C;
};
static_assert(offsetof(NiAVObject, local) == 0x48, "local offset");
static_assert(offsetof(NiAVObject, worldBound) == 0xE4, "worldBound offset");
static_assert(offsetof(NiAVObject, flags) == 0xF4, "flags offset");
static_assert(sizeof(NiAVObject) == 0x110, "NiAVObject size");

class NiNode : public NiAVObject {
public:
    // Allocates an NiNode from the game's MemoryManager.
    static void* operator new(std::size_t size) throw()
    {
        if (g_memoryManagerGuard != 2u) {
            g_memoryManager.EnsureInit(&g_memoryManagerGuard);
        }
        return g_memoryManager.Allocate(size, 0, false);
    }

    explicit NiNode(std::uint16_t numChildren);

    NiAVObject** childrenData;
    std::uint16_t childrenCapacity;
    std::uint16_t childrenFirstFree;
    std::uint16_t childrenSize;
    std::uint16_t childrenGrowth;
    std::uint32_t childrenCount;
};
static_assert(sizeof(NiNode) == 0x128, "NiNode size");

template <class T>
struct NiPointer {
    T* ptr;

    // Replaces the owned pointer while updating intrusive reference counts.
    NiPointer& operator=(T* rhs)
    {
        T* old = ptr;
        if (old != rhs) {
            if (rhs) {
                rhs->IncRefCount();
            }
            ptr = rhs;
            if (old) {
                old->DecRefCount();
            }
        }
        return *this;
    }
};

struct TESObjectCELL {
    std::uint8_t unrecovered00[0x44];
    std::uint8_t cellState;
};
static_assert(offsetof(TESObjectCELL, cellState) == 0x44, "cellState offset");

struct GridCellArray {
    TESObjectCELL** Get(std::uint32_t x, std::uint32_t y);

    std::uint8_t unrecovered00[0x10];
    std::uint32_t length;
};
static_assert(offsetof(GridCellArray, length) == 0x10, "length offset");

struct TESWorldSpace {
    TESObjectCELL* GetSkyCell();
};

struct TES {
    std::uint8_t unrecovered000[0x78];
    GridCellArray* gridCells;
    std::uint8_t unrecovered080[0x40];
    TESObjectCELL* interiorCell;
    std::uint8_t unrecovered0C8[0x80];
    TESWorldSpace* worldSpace;
};
static_assert(offsetof(TES, gridCells) == 0x78, "gridCells offset");
static_assert(offsetof(TES, interiorCell) == 0xC0, "interiorCell offset");
static_assert(offsetof(TES, worldSpace) == 0x148, "worldSpace offset");

extern TES* g_tes;

struct LocalMapCellCollector {
    std::uint32_t ProcessCell(TESObjectCELL* cell);

    NiNode* root;
    std::uint16_t flags;
    NiPoint3 minExtent;
    NiPoint3 maxExtent;
};
static_assert(offsetof(LocalMapCellCollector, flags) == 0x08, "flags offset");
static_assert(offsetof(LocalMapCellCollector, minExtent) == 0x0C, "minExtent offset");
static_assert(offsetof(LocalMapCellCollector, maxExtent) == 0x18, "maxExtent offset");

struct LocalMapCamera {
    std::uint8_t unrecovered00[0x38];
    NiPoint3 maxExtent;
    NiPoint3 minExtent;
};
static_assert(offsetof(LocalMapCamera, maxExtent) == 0x38, "maxExtent offset");
static_assert(offsetof(LocalMapCamera, minExtent) == 0x44, "minExtent offset");

struct LocalMapCullingProcess {
    void PopulateLocalMapScene();

    BSCullingProcess cullingProcess;
    std::uint8_t unrecovered301F8[0x68];
    LocalMapCamera camera;
    std::uint8_t unrecovered302B0[0xA8];
    NiPointer<NiNode> unk30358;
};
static_assert(offsetof(LocalMapCullingProcess, camera) == 0x30260, "camera offset");
static_assert(offsetof(LocalMapCullingProcess, unk30358) == 0x30358, "unk30358 offset");
