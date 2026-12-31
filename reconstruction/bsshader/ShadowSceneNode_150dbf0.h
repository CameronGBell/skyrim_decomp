// Source exposure: mixed (project reconstructions with community and FNV/Fallout 3 sibling ancestry, Fallout 4 sibling resemblances reported by the origin check and not opened, pinned listing and CrashLogger names).
// Code origin: original queue and object walks from the listing with adapted lock, array and counted-pointer helpers credited below.
// Adapted bodies: UnlinkLight from ShadowSceneNode_R5A4, array and pointer helpers from ShadowSceneNode_R5D (skyrim_decomp@2ad7c883, MIT declarations).
// Adapted bodies: BSSpinLock::Lock and BSSpinLock::Unlock via BSShaderAccumulator_15215b0 (CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/B/BSAtomic.cpp, MIT).
// Adapted bodies: NiPointer::NiPointer via ShadowSceneNode_R5D (momusdigital/fnv_decomp@2b07cb3e src/bsmenu/tile3d.cpp:33, CC0-1.0; momusdigital/f3_decomp@f5bac1b5 include/layout_support.h:375, CC0-1.0); NiPointer::~NiPointer (momusdigital/f3_decomp@f5bac1b5 src/gamebryo2.2/corelibs/niconsolerenderer/nid3dshaderconstantmap_decls.h:172, CC0-1.0).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Labels: v2
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bsshader/imagespaceshadermenuunpack.cpp:15 (NiRefObject::IncRefCount, standard interlocked increment; not opened).
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsmenu/tile3d.cpp:33 (NiPointer::NiPointer constructor).
// Sibling source: momusdigital/f3_decomp@f5bac1b5 include/layout_support.h:375 (NiPointer::NiPointer constructor).
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/gamebryo2.2/corelibs/niconsolerenderer/nid3dshaderconstantmap_decls.h:172 (NiPointer::~NiPointer destructor).
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140070000_f_o2.cpp:116 resembles NiRefObject::IncRefCount (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140180000_8_o2.cpp:753 resembles NiRefObject::DecRefCount (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140148c40.cpp:134 resembles BSTArray::~BSTArray (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140af0000_5_f4_mbstarrayheap-bstarray.cpp:83 resembles BSTArray::begin (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140af0000_5_f4_mbstarrayheap-bstarray.cpp:90 resembles BSTArray::end (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14041ab50.cpp:38 resembles BSTArray::operator[] (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1408b0000_6_o2.cpp:1149 resembles BSTArray::Clear (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140e20000_9_o2.cpp:299 resembles NiPointer::NiPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed include/NiPointer.h:20 resembles NiPointer::~NiPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed include/NiPointer.h:23 resembles NiPointer::operator= (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140190000_6_o2.cpp:494 resembles NiPointer::Acquire (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140190000_6_o2.cpp:502 resembles NiPointer::Release (not opened while drafting; nothing was adapted from it; CC0-1.0)
// ShadowSceneNode, RemoveLightAssociations, UnlinkLight, UnlinkChildLights, BSLight, BSShadowLight, BSShaderPropertyLightData, RemoveGeometryFromLights, BSPortalGraph, BSCullingProcess: CRASHLOGGER_PDB(59818@2026.10.24)
// NiLight, BSLensFlareSpriteRenderData, BSTArray, BSTArrayBase, BSTArrayHeapAllocator: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN
// NiRefObject, NiAVObject, NiNode, NiSwitchNode, BSFadeNode, BSMultiBoundNode, BSGeometry, NiRTTI, AsNode, AsGeometry, GetRTTI, FlushAlwaysRenderChildAdds, RemoveElements: CRASHLOGGER_PDB(59818@2026.10.24)
// BSSpinLock, BSSpinLock::Lock, BSSpinLock::Unlock, particleNodes: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiPointer, m_pObject: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0) STANDIN
// NiPointer::~NiPointer: SIBLING(momusdigital/f3_decomp@f5bac1b5, CC0-1.0) STANDIN
// QueueIterator, LensFlareView, LightQueueGuard, ObjectLockGuard, RemoveAt, RemoveFast: GUESS(low) STANDIN
// BSShaderProperty, lightData, shaderProperty: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN
// queuedRemove, lightQueueRemove, lightQueueLock, alwaysRenderObjects, objectListLock, owningThread, lockCount, partial layouts: GUESS(low)
#pragma once

#include <cstdint>
#include <intrin.h>

class NiNode;
class NiSwitchNode;
class BSFadeNode;
class BSMultiBoundNode;
class BSGeometry;
class NiRTTI;

class NiRefObject
{
public:
    virtual ~NiRefObject();
    virtual void DeleteThis();

    // Increment the intrusive reference count atomically.
    void IncRefCount() { _InterlockedIncrement(&refCount); }
    // Decrement the intrusive reference count and destroy on zero.
    void DecRefCount()
    {
        // Only the final atomic release destroys the object.
        long count = _InterlockedDecrement(&refCount);
        if (count == 0) {
            DeleteThis();
        }
    }

    long refCount;
};

class NiAVObject : public NiRefObject
{
public:
    virtual const NiRTTI* GetRTTI() const;
    virtual NiNode* AsNode();
    virtual NiSwitchNode* AsSwitchNode();
    virtual BSFadeNode* AsFadeNode();
    virtual BSMultiBoundNode* AsMultiBoundNode();
    virtual BSGeometry* AsGeometry();

    std::uint8_t unknown10[0x110 - 0x10];
};

class NiNode : public NiAVObject
{
public:
    std::uint8_t unknown110[0x128 - 0x110];
};
static_assert(sizeof(NiNode) == 0x128, "NiNode size");

class BSPortalGraph;
class BSLight;
class NiLight;
class BSCullingProcess;
class BSTArrayBase
{
public:
    void RemoveElements(void*, unsigned, unsigned, unsigned, unsigned);
    unsigned iSize;
};

class BSTArrayHeapAllocator
{
public:
    void* pBuffer;
    unsigned iAllocSize;
    // Return the backing heap buffer pointer.
    void* QBuffer() { return pBuffer; }
    void Deallocate();
};

template <class T>
class QueueIterator
{
public:
    // Initialize the iterator from an element pointer.
    QueueIterator(T* a_current) : pCurrent(a_current) {}
    // Copy an iterator position.
    QueueIterator(const QueueIterator& a_other) : pCurrent(a_other.pCurrent) {}
    // Destroy the iterator.
    ~QueueIterator() {}
    // Dereference the current element.
    T& operator*() const { return *pCurrent; }
    // Advance to the next element.
    QueueIterator& operator++() { ++pCurrent; return *this; }
    // Compare two iterators for inequality.
    bool operator!=(QueueIterator a_rhs) const { return pCurrent != a_rhs.pCurrent; }

    T* pCurrent;
};

template <class T, class A = BSTArrayHeapAllocator>
class BSTArray : public A, public BSTArrayBase
{
public:
    // Destroy all elements and release the backing buffer.
    ~BSTArray() { Clear(true); }
    // Return an iterator to the first element, or null when empty.
    QueueIterator<T> begin()
    {
        if (!this->iSize) {
            return QueueIterator<T>(nullptr);
        }
        return QueueIterator<T>(static_cast<T*>(A::QBuffer()));
    }
    // Return an iterator past the last element, or null when empty.
    QueueIterator<T> end()
    {
        if (!this->iSize) {
            return QueueIterator<T>(nullptr);
        }
        return QueueIterator<T>(static_cast<T*>(A::QBuffer()) + this->iSize);
    }
    // Return the number of elements in the array.
    unsigned size() const { return this->iSize; }
    // Access an element by index.
    T& operator[](std::uint32_t a_index) { return static_cast<T*>(A::QBuffer())[a_index]; }
    // Destroy count elements at index and shift tail entries into the gap.
    void RemoveAt(unsigned index, unsigned count, unsigned move)
    {
        T* first = &(*this)[index];
        for (unsigned i = 0; i < count; ++i) {
            (first++)->~T();
        }
        this->RemoveElements(A::QBuffer(), index, this->iSize - move, move, sizeof(T));
        this->iSize -= count;
    }
    // Remove count elements at index by moving trailing elements into the hole.
    void RemoveFast(unsigned index, unsigned count)
    {
        unsigned move = this->iSize - index - count;
        if (move >= count) {
            move = count;
        }
        RemoveAt(index, count, move);
    }
    // Erase the element at a_pos and return an iterator to the replacement slot.
    QueueIterator<T> erase(QueueIterator<T> a_pos)
    {
        const std::uint32_t index = static_cast<std::uint32_t>(a_pos.pCurrent - &(*this)[0]);
        unsigned tail = this->iSize - index - 1;
        RemoveAt(index, 1, tail < 1 ? tail : 1);
        if (!this->iSize) {
            return QueueIterator<T>(nullptr);
        }
        return QueueIterator<T>(&(*this)[index]);
    }
    // Destroy all elements and optionally free the buffer.
    void Clear(bool abFree)
    {
        if (A::QBuffer()) {
            std::uint32_t count = this->iSize;
            T* pItem = static_cast<T*>(A::QBuffer());
            for (std::uint32_t i = 0; i < count; ++i) {
                pItem->~T();
                ++pItem;
            }
            if (abFree) {
                A::Deallocate();
            }
            this->iSize = 0;
        }
    }
};

class BSSpinLock
{
public:
    void Lock(unsigned = 0);
    void Unlock();

    std::uint32_t owningThread;
    long lockCount;
};

// The constructor at 0x199fa0 acquires the light queue lock out of line.
class LightQueueGuard
{
public:
    explicit LightQueueGuard(BSSpinLock* a_lock) noexcept;
    // Release the guarded spin lock on scope exit.
    ~LightQueueGuard()
    {
        if (lock) {
            lock->Unlock();
        }
    }

    BSSpinLock* lock;
};

template <class T>
class NiPointer
{
public:
    // Copy an intrusive pointer and increment the reference count.
    NiPointer(const NiPointer& ptr) : m_pObject(Acquire(ptr.m_pObject)) {}
    // Initialize an empty intrusive pointer.
    NiPointer() : m_pObject(0) {}
    // Wrap a raw counted pointer and take a reference.
    NiPointer(T* pObject)
    {
        m_pObject = pObject;
        if (m_pObject) {
            m_pObject->IncRefCount();
        }
    }
    // Release the owned reference on destruction.
    ~NiPointer() { Release(m_pObject); }
    // Implicitly convert to the underlying raw pointer.
    operator T*() const { return m_pObject; }
    // Dereference the managed object.
    T* operator->() const { return m_pObject; }
    // Replace the managed pointer while preserving reference counts.
    NiPointer& operator=(T* pObject)
    {
        if (m_pObject != pObject) {
            T* pOld = m_pObject;
            m_pObject = Acquire(pObject);
            Release(pOld);
        }
        return *this;
    }

    // Increment the target object's reference count when non-null.
    T* Acquire(T* pObject)
    {
        if (pObject) {
            pObject->IncRefCount();
        }
        return pObject;
    }
    // Decrement the target object's reference count when non-null.
    void Release(T* pObject)
    {
        if (pObject) {
            pObject->DecRefCount();
        }
    }

    T* m_pObject;
};

class BSLensFlareSpriteRenderData : public NiRefObject
{
public:
    virtual void Unk_02();  // 02

    std::uint8_t unknown10[0x40 - 0x10];
    NiPointer<NiRefObject> texture;  // 40
};

class LensFlareView
{
public:
    float fadeDistRadiusScale;  // 00
    float colorInfluence;  // 04
    BSTArray<NiPointer<BSLensFlareSpriteRenderData>> sprites;  // 08
};

class BSLight : public NiRefObject
{
public:
    virtual bool Unk_02(NiLight*);
    virtual bool Unk_03();
    void ReleasePortalGraph();
    std::uint8_t unknown10[0x120 - 0x10];
    BSPortalGraph* portalGraph;
    BSCullingProcess* cullingProcess;
    NiPointer<NiAVObject> objectNode;
    LensFlareView* lensFlareData;
};

class BSShadowLight : public BSLight
{
};

class BSPortalGraph
{
public:
    void FlushAlwaysRenderChildAdds();
};

struct BSShaderPropertyLightData
{
    void RemoveGeometryFromLights(NiAVObject* a_geometry);
};

class BSShaderProperty
{
public:
    std::uint8_t unknown00[0x70];
    BSShaderPropertyLightData* lightData;  // 70
};

class BSGeometry : public NiAVObject
{
public:
    std::uint8_t unknown110[0x128 - 0x110];
    BSShaderProperty* shaderProperty;  // 128
};

class ShadowSceneNode : public NiNode
{
public:
    void RemoveLightAssociations(NiAVObject* filter);  // compared: 0x150dbf0
    void UnlinkLight(const NiPointer<BSLight>& light);
    void UnlinkChildLights(NiNode* node);
    std::uint8_t unknown128[8];
    BSTArray<NiPointer<BSLight>> activeLights;
    BSTArray<NiPointer<BSLight>> shadowLights;
    std::uint8_t unknown160[0x18];
    BSTArray<NiPointer<BSLight>> queuedRemove;
    BSTArray<NiPointer<BSLight>> lightQueueRemove;
    BSSpinLock lightQueueLock;
    BSTArray<NiPointer<NiAVObject>> alwaysRenderObjects;
    BSTArray<NiPointer<NiAVObject>> particleNodes;
    std::uint8_t unknown1E0[0x18];
    BSSpinLock objectListLock;
    std::uint8_t unknown200[0x28];
    BSPortalGraph* portalGraph;
    BSTArray<BSShadowLight*> shadowCasterLights;
};
extern "C" __declspec(dllimport) unsigned long __stdcall GetCurrentThreadId();
extern "C" __declspec(dllimport) void __stdcall Sleep(unsigned long);
// Acquire the recursive spin lock, pausing and yielding when contended.
inline void BSSpinLock::Lock(std::uint32_t pauseAttempts)
{
    std::uint32_t myThreadID = GetCurrentThreadId();
    // Order subsequent owner load after thread id query.
    _mm_lfence();
    if (owningThread == myThreadID) {
        // Recursive acquisition on the owning thread.
        _InterlockedIncrement(&lockCount);
    } else {
        std::uint32_t attempts = 0;
        std::uint32_t spinCount = 0;
        // Fast-path uncontended acquisition from zero to one.
        bool acquired = _InterlockedCompareExchange(&lockCount, 1, 0) == 0;
        if (!acquired) {
            do {
                ++attempts;
                // Back off briefly before re-testing the lock.
                _mm_pause();
                // Retry uncontended lock acquisition after pause.
                acquired = _InterlockedCompareExchange(&lockCount, 1, 0) == 0;
            } while (!acquired && attempts < pauseAttempts);
            while (!acquired) {
                if (spinCount < 10000u) {
                    ++spinCount;
                    Sleep(0);
                } else {
                    Sleep(1);
                }
                // Retry lock acquisition after yielding the thread.
                acquired = _InterlockedCompareExchange(&lockCount, 1, 0) == 0;
            }
            // Order subsequent reads after acquiring ownership.
            _mm_lfence();
        }
        owningThread = myThreadID;
        // Publish new owning thread id to other cores.
        _mm_sfence();
    }
}

// Releases one level of the lock.
inline void BSSpinLock::Unlock()
{
    // Order owner check after protected critical-section loads.
    _mm_lfence();
    if (owningThread == GetCurrentThreadId()) {
        if (lockCount == 1) {
            owningThread = 0;
            // Publish cleared owner before releasing lock count.
            _mm_mfence();
            // Release final recursive count back to zero.
            _InterlockedCompareExchange(&lockCount, 0, 1);
        } else {
            // Decrement nested recursive acquisition count.
            _InterlockedDecrement(&lockCount);
        }
    }
}

// Unlink a single light from active/shadow lists, portal graph, and lens flare sprites.
// noinline: ShadowSceneNode::UnlinkLight (0x150d240, matched in ShadowSceneNode_R5A4.cpp) is called out of line in the same translation unit.
__declspec(noinline) inline void ShadowSceneNode::UnlinkLight(const NiPointer<BSLight>& a_light)
{
    BSTArray<NiPointer<BSLight>>* lights = &activeLights;
    if (a_light->Unk_03()) {
        lights = &shadowLights;
        for (std::uint32_t i = 0; i < shadowCasterLights.iSize; ++i) {
            if (shadowCasterLights[i] == static_cast<BSShadowLight*>(a_light.m_pObject)) {
                shadowCasterLights[i] = nullptr;
            }
        }
    }
    if (!a_light->objectNode && a_light->portalGraph == portalGraph && portalGraph) {
        a_light->ReleasePortalGraph();
    }
    LensFlareView* flare = a_light->lensFlareData;
    if (flare) {
        for (auto it = flare->sprites.begin(); it != flare->sprites.end(); ++it) {
            BSLensFlareSpriteRenderData* sprite = *it;
            sprite->texture = nullptr;
        }
    }
    std::uint32_t index = 0xFFFFFFFF;
    for (std::uint32_t i = 0; i < lights->iSize && index == 0xFFFFFFFF; ++i) {
        if ((*lights)[i] == a_light) {
            index = i;
        }
    }
    if (index < lights->iSize) {
        lights->RemoveFast(index, 1);
    }
}

struct ObjectLockGuard
{
    BSSpinLock* lock;
    // Acquire the spin lock on scope entry.
    explicit ObjectLockGuard(BSSpinLock* value) noexcept : lock(value) { lock->Lock(); }
    // Release the spin lock on scope exit.
    ~ObjectLockGuard()
    {
        if (lock) {
            lock->Unlock();
        }
    }
};
