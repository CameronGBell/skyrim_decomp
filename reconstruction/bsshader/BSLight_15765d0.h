// Source exposure: mixed (community declarations; sibling declarations; CrashLogger PDB names; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from pinned-image observations and community headers.
// BSLight, BSLight::~BSLight, BSLight::Unk_02, BSLight::Unk_03, NiLight, BSTriShape, BSTriShape::~BSTriShape, DeleteThis, BSLightingShaderProperty, BSShaderPropertyLightData, NiPointer, Allocate, IncRefCount, DecRefCount, lightData, worldBound: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiBound: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through gamebryo/nimain/NiPoint3_331c458.h
// AutoMemContext, Instance: SIBLING(momusdigital/f3_decomp@f5bac1b5, CC0-1.0)
// BSLight::AttachGeometry, BSShaderPropertyLightData::AddLight, geomListFence, shaderProperty: CRASHLOGGER_PDB(59818@2026.10.24)
// NiLight, BSTriShape, BSLightingShaderProperty, BSShaderPropertyLightData: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// MemoryManager, SetUpOnce, g_memoryManager, g_memoryManagerState, g_memoryContext_tls_0x768, s_pendingShape, BSTriShapeListItem, BSTriShapeList, shapeList, head, tail, IsValidLight, refCount, next, prev, element, count, fenceItem, previous, ptr, Assign, GetNext, AddHead, MoveBeforeFence, unknown00, unknown0C, unknown10, unknown14, unknown38, unknown70, unknownF4: GUESS(low)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_005e0000_o2.cpp -- AutoMemContext::AutoMemContext; independently reconstructed overlap, CC0-1.0.
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bsshader/imagespaceshadermenuunpack.cpp -- NiPointer::~NiPointer; independently reconstructed overlap, CC0-1.0.
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>
#include <new>
#include "declarations/NiRefObject.h"
#include "../gamebryo/nimain/NiPoint3_331c458.h"

class BSLight;
class NiLight;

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

extern __declspec(thread) std::uint32_t g_memoryContext_tls_0x768;

class AutoMemContext
{
public:
    explicit AutoMemContext(std::uint32_t a_context)
        : previous(g_memoryContext_tls_0x768)
    {
        g_memoryContext_tls_0x768 = a_context;
    }

    ~AutoMemContext()
    {
        g_memoryContext_tls_0x768 = previous;
    }

    std::uint32_t previous;                  // 00
};

template <class T>
class NiPointer
{
public:
    NiPointer() = default;

    ~NiPointer()
    {
        if (ptr) {
            ptr->DecRefCount();
        }
    }

    NiPointer& Assign(const NiPointer& a_rhs)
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

class BSShaderPropertyLightData
{
public:
    void AddLight(BSLight* a_light, const NiBound& a_bound);
};

class BSLightingShaderProperty
{
public:
    bool IsValidLight(BSLight* a_light);

    std::uint8_t unknown00[0x70];            // 00
    BSShaderPropertyLightData* lightData;    // 70
};

class BSTriShape
{
public:
    virtual ~BSTriShape();                   // 00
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

    // volatile: interlocked atomic reference count
    volatile std::uint32_t refCount;         // 08
    std::uint32_t unknown0C;                 // 0C
    std::uint8_t unknown10[0xD4];            // 10
    NiBound worldBound;                      // E4
    std::uint8_t unknownF4[0x34];            // F4
    BSLightingShaderProperty* shaderProperty;  // 128
};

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

class BSTriShapeList
{
public:
    const NiPointer<BSTriShape>& GetNext(BSTriShapeListItem*& a_pos) const
    {
        const NiPointer<BSTriShape>& elem = a_pos->element;
        a_pos = a_pos->next;
        return elem;
    }

    void AddHead(const NiPointer<BSTriShape>& a_elem)
    {
        BSTriShapeListItem* item = new BSTriShapeListItem();
        item->element.Assign(a_elem);
        item->prev = nullptr;
        item->next = head;
        if (head) {
            head->prev = item;
        } else {
            tail = item;
        }
        head = item;
        ++count;
    }

    void MoveBeforeFence(BSTriShapeListItem* a_item, BSTriShapeListItem* a_fence)
    {
        if (head == a_item) {
            head = a_item->next;
        }
        if (head == a_fence) {
            head = a_item;
        }
        if (tail == a_item) {
            tail = a_item->prev;
        }
        if (a_item->next) {
            a_item->next->prev = a_item->prev;
        }
        if (a_item->prev) {
            a_item->prev->next = a_item->next;
        }
        BSTriShapeListItem* fencePrev = a_fence->prev;
        a_item->prev = fencePrev;
        a_item->next = a_fence;
        if (fencePrev) {
            fencePrev->next = a_item;
        }
        a_fence->prev = a_item;
    }

    BSTriShapeListItem* head;                // 00
    BSTriShapeListItem* tail;                // 08
    std::uint32_t count;                     // 10
    std::uint32_t unknown14;                 // 14
    BSTriShapeListItem* fenceItem;           // 18
};

class BSLight : public NiRefObject
{
public:
    virtual ~BSLight();                      // 00
    virtual bool Unk_02(NiLight* a_light);   // 02
    virtual bool Unk_03();                   // 03

    void AttachGeometry(BSTriShape* a_geometry);  // compared: 0x15765d0

    std::uint8_t unknown10[0x8];             // 10
    BSTriShapeList shapeList;                // 18
    std::uint8_t unknown38[0x30];            // 38
    BSTriShapeListItem* geomListFence;       // 68
    std::uint8_t unknown70[0xD0];            // 70
};
static_assert(sizeof(BSLight) == 0x140, "BSLight size");
