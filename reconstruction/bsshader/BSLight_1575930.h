// Source exposure: mixed (community declarations; sibling declarations; CrashLogger PDB names; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from pinned-image observations and community headers.
// BSLight, BSLight::~BSLight, BSLight::Unk_02, BSLight::Unk_03, NiRefObject, NiRefObject::DeleteThis, IncRefCount, DecRefCount, NiLight, BSTriShape, NiAVObject, BSPortalGraph, BSLensFlareRenderData, NiPointer, BSTArray, BSTArrayBase, BSTArrayHeapAllocator, Allocate, head, tail, lodDimmer, pointLight, ambientLight, portalStrict, light, worldTranslate, affectLand, portalGraph, objectNode, lensFlareData: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiPoint3: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through gamebryo/nimain/NiPoint3_2dfa60.h
// Instance: SIBLING(momusdigital/f3_decomp@f5bac1b5, CC0-1.0)
// BSLight::BSLight, geomListFence, luminance, lodFade, cullingProcess, rooms, portals, portalSharedNodes: CRASHLOGGER_PDB(59818@2026.10.24)
// NiRefObject, NiLight, BSTriShape, NiAVObject, BSPortalGraph, BSLensFlareRenderData, BSTArrayBase, BSTArrayHeapAllocator: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// MemoryManager, SetUpOnce, g_memoryManager, g_memoryManagerState, g_fenceShape, g_zeroPoint, ms_totalObjects, refCount, ptr, BSTriShapeListItem, NiTPointerListBase, BSTriShapeList, BSLightArrayElem1, BSLightArrayElem2, BSLightArrayElem3, BSCullingProcess, shapeList, base, next, prev, element, count, fenceItem, frustumCull, planes, activePlanes, unknown00, unknown04, unknown0C, unknown14, unknown38, unknown46, unknown60, unknown62, unknown64, unknownD1: GUESS(low)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bsshader/distantlodshader_decls.h -- NiRefObject::IncRefCount; independently reconstructed overlap, CC0-1.0.
#pragma once

#include <cstddef>
#include <cstdint>
#include <cstring>
#include <intrin.h>
#include "../gamebryo/nimain/NiPoint3_2dfa60.h"

class BSCullingProcess;
class BSLensFlareRenderData;
class BSLightArrayElem1;
class BSLightArrayElem2;
class BSLightArrayElem3;
class BSPortalGraph;
class NiAVObject;
class NiLight;

extern const NiPoint3 g_zeroPoint;

class MemoryManager
{
public:
    static MemoryManager& Instance();
    void SetUpOnce(std::uint32_t* a_state);
    void* Allocate(std::size_t a_size, std::int32_t a_alignment, bool a_alignmentRequired);
};

extern MemoryManager g_memoryManager;
extern std::uint32_t g_memoryManagerState;

inline MemoryManager& MemoryManager::Instance()
{
    if (g_memoryManagerState != 2) {
        g_memoryManager.SetUpOnce(&g_memoryManagerState);
    }
    return g_memoryManager;
}

class NiRefObject
{
public:
    NiRefObject()
        : refCount(0)
    {
        // Atomic global object count increment matching the pinned image.
        _InterlockedIncrement(&ms_totalObjects);
    }

    virtual ~NiRefObject();                  // 00
    virtual void DeleteThis();               // 01

    void IncRefCount()
    {
        // Atomic reference count increment matching the pinned image.
        _InterlockedIncrement(reinterpret_cast<volatile long*>(&refCount));
    }

    void DecRefCount()
    {
        // Atomic reference count decrement matching the pinned image.
        std::uint32_t count = static_cast<std::uint32_t>(_InterlockedExchangeAdd(reinterpret_cast<volatile long*>(&refCount), -1)) - 1;
        if (count == 0) {
            DeleteThis();
        }
    }

    // volatile: interlocked global object counter passed to _InterlockedIncrement
    static volatile long ms_totalObjects;

    // volatile: interlocked atomic reference count
    volatile std::uint32_t refCount;         // 08
    std::uint32_t unknown0C;                 // 0C
};
static_assert(sizeof(NiRefObject) == 0x10, "NiRefObject size");

class BSTriShape : public NiRefObject
{
};

template <class T>
class NiPointer
{
public:
    NiPointer() = default;

    NiPointer(T* a_ptr)
        : ptr(a_ptr)
    {
    }

    ~NiPointer();

    NiPointer& operator=(const NiPointer& a_rhs)
    {
        T* old = ptr;
        T* incoming = a_rhs.ptr;
        if (old != incoming) {
            if (incoming) {
                incoming->IncRefCount();
            }
            ptr = incoming;
            if (old) {
                old->DecRefCount();
            }
        }
        return *this;
    }

    T* ptr;                                  // 00
};

extern NiPointer<BSTriShape> g_fenceShape;

struct BSTriShapeListItem
{
    static void* operator new(std::size_t a_size)
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }

    BSTriShapeListItem* next;                // 00
    BSTriShapeListItem* prev;                // 08
    NiPointer<BSTriShape> element;           // 10
};

class NiTPointerListBase
{
public:
    NiTPointerListBase()
    {
        count = 0;
        head = nullptr;
        tail = nullptr;
    }

    ~NiTPointerListBase();

    BSTriShapeListItem* head;                // 00
    BSTriShapeListItem* tail;                // 08
    std::uint32_t count;                     // 10
    std::uint32_t unknown14;                 // 14
};

class BSTriShapeList : public NiTPointerListBase
{
public:
    BSTriShapeList()
    {
        fenceItem = new BSTriShapeListItem();
        fenceItem->element = g_fenceShape;
    }

    ~BSTriShapeList();

    BSTriShapeListItem* fenceItem;           // 18
};

class BSTArrayHeapAllocator
{
public:
    BSTArrayHeapAllocator();
    ~BSTArrayHeapAllocator();

    std::uint8_t unknown00[0x10];            // 00
};

class BSTArrayBase
{
public:
    BSTArrayBase();

    std::uint32_t count;                     // 00
    std::uint32_t unknown04;                 // 04
};

template <class T>
class BSTArray : public BSTArrayHeapAllocator
{
public:
    BSTArray()
        : BSTArrayHeapAllocator()
        , base()
    {
    }

    ~BSTArray();

    BSTArrayBase base;                       // 10
};

class BSLight : public NiRefObject
{
public:
    BSLight();                               // compared: 0x1575930
    virtual ~BSLight();                      // 00
    virtual bool Unk_02(NiLight* a_light);   // 02
    virtual bool Unk_03();                   // 03

    float luminance;                         // 10
    float lodDimmer;                         // 14
    BSTriShapeList shapeList;                // 18
    std::uint8_t unknown38[0xC];             // 38
    bool pointLight;                         // 44
    bool ambientLight;                       // 45
    bool unknown46;                          // 46
    bool portalStrict;                       // 47
    NiPointer<NiLight> light;                // 48
    NiPoint3 worldTranslate;                 // 50
    std::uint32_t frustumCull;               // 5C
    bool unknown60;                          // 60
    bool affectLand;                         // 61
    bool unknown62;                          // 62
    bool lodFade;                            // 63
    std::uint32_t unknown64;                 // 64
    BSTriShapeListItem* geomListFence;       // 68
    std::uint8_t planes[0x60];               // 70
    std::uint8_t activePlanes;               // D0
    std::uint8_t unknownD1[0x7];             // D1
    BSTArray<BSLightArrayElem1*> rooms;      // D8
    BSTArray<BSLightArrayElem2*> portals;    // F0
    BSTArray<BSLightArrayElem3*> portalSharedNodes;  // 108
    BSPortalGraph* portalGraph;              // 120
    BSCullingProcess* cullingProcess;        // 128
    NiAVObject* objectNode;                  // 130
    BSLensFlareRenderData* lensFlareData;    // 138
};
static_assert(sizeof(BSLight) == 0x140, "BSLight size");
