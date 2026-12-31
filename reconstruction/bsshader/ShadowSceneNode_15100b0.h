// Source exposure: mixed (community declarations, CrashLogger PDB names, FNV and Fallout 3 sibling helpers, and the pinned image listing; ten F4 sibling bodies named by the origin check only, not opened).
// Code origin: reconstruction from the listing, based on the earlier visibility traversal draft.
// Adapted bodies: array operations, list traversal and allocation scope from the project draft at 7fb18d0f, drafts/sse-steam-1-7-104/include/15100b0/ShadowSceneNode_R5D.h (MIT); NiTPointerList::GetNext (momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00420000_o2.cpp:46326, CC0-1.0); MemoryContextScope::~MemoryContextScope (momusdigital/fnv_decomp@2b07cb3e src/staging/blk_00c80000_o2.cpp:5505, CC0-1.0; momusdigital/f3_decomp@f5bac1b5 src/staging/blk_00c80000_o2.cpp:6643, CC0-1.0).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Labels: v2
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/staging/blk_00c80000_o2.cpp:5505 (MemoryContextScope::~MemoryContextScope).
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/staging/blk_00c80000_o2.cpp:6643 (MemoryContextScope::~MemoryContextScope).
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00420000_o2.cpp:46326 (NiTPointerList::GetNext).
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1400b3df0.cpp:27 resembles BSTArrayAllocatorFunctor::Reallocate (found by the origin check after drafting; not opened for this note, and the unit records no body adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140148c40.cpp:134 resembles BSTArray::~BSTArray (found by the origin check after drafting; not opened for this note, and the unit records no body adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14041ab50.cpp:38 resembles BSTArray::operator[] (found by the origin check after drafting; not opened for this note, and the unit records no body adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140088e30.cpp:94 resembles BSTArray::QAllocSize (found by the origin check after drafting; not opened for this note, and the unit records no body adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140088e30.cpp:108 resembles BSTArray::AddUninitialized (found by the origin check after drafting; not opened for this note, and the unit records no body adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140150000_c_f4_mbsscraparray-bstarray.cpp:565 resembles BSTArray::Add (found by the origin check after drafting; not opened for this note, and the unit records no body adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1408b0000_6_o2.cpp:1149 resembles BSTArray::Clear (found by the origin check after drafting; not opened for this note, and the unit records no body adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140052e10.cpp:18 resembles MemoryContextScope::MemoryContextScope (found by the origin check after drafting; not opened for this note, and the unit records no body adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140021d90.cpp:20 resembles MemoryContextScope::~MemoryContextScope (found by the origin check after drafting; not opened for this note, and the unit records no body adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141ca0000_b_o2.cpp:136 resembles NiTPointerList::GetNext (found by the origin check after drafting; not opened for this note, and the unit records no body adapted from it; CC0-1.0)
// NiNode, NiCamera, NiPointer, _ptr, BSTArray, BSTArrayBase, BSScrapArrayAllocator, ScrapHeap, IAllocatorFunctor, Allocate, Reallocate, Deallocate, capacity, head, tail, GetRTTI, GetAsNiNode, GetAsNiSwitchNode, GetAsBSFadeNode, GetAsBSMultiBoundNode, GetAsBSGeometry, GetAsNiTriStrips, GetAsBSTriShape, GetAsBSSegmentedTriShape, GetAsBSSubIndexTriShape, GetAsBSDynamicTriShape, GetAsNiGeometry, GetAsNiTriBasedGeom, GetAsNiTriShape, GetAsNiParticles, GetAsBSLines, GetAsBhkNiCollisionObject, GetAsBhkBlendCollisionObject, GetAsBhkAttachmentCollisionObject, GetAsBhkRigidBody, GetAsBhkLimitedHingeConstraint, Process1, Process2, AppendVirtual, AppendNonAccum: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN
// MemoryContextScope::~MemoryContextScope: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0) SIBLING(momusdigital/f3_decomp@f5bac1b5, CC0-1.0)
// NiTPointerList::GetNext: SIBLING(momusdigital/f3_decomp@f5bac1b5, CC0-1.0)
// ShadowSceneNode, PropagateRoomVisibility, portalGraph, BSCullingProcess, portalGraphEntry, camera: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN
// BSMultiBoundRoom, portalList, occluderList, BSPortalGraph, occlusionShapes, portals, BSPortalSharedNode, BSPortal, entranceRoom, exitRoom, portalSharedNode, edgeFlags: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN
// BSPortalGraphEntry, AddVisibilityToMap, FindVisibility, AddRoomToAccumList, visibleUnboundSpace, compoundFrustum: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN
// BSCompoundFrustum, freeOp, firstOp, skipViewFrustum, prethreaded, AllocateFromPool, Reset, Prethread, ProcessPortal, SetCamera, StartGroupIntersection, PrependUnionGroupStart, Append, CopyForPortal, AddPortalOpening, AddOcclusionShapeToGroup, AddOcclusionShapeIfVisible, EndGroup: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN
// NiFrustumPlanes, BSOcclusionShape, BSOcclusionPlane, TestBaseVisibility1, TestBaseVisibility2, TestBaseVisibility3, NiTPointerList, NiTListItem, next, prev, element: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN
// BSDynamicTriShape, BSFadeNode, BSGeometry, BSLines, BSMultiBound, BSMultiBoundNode, BSSegmentedTriShape, BSSubIndexTriShape, BSTriShape, NiAVObject, NiBound, NiGeometry, NiParticles, NiRTTI, NiSwitchNode, NiTriBasedGeom, NiTriShape, NiTriStrips, NiVisibleArray, bhkAttachmentCollisionObject, bhkBlendCollisionObject, bhkLimitedHingeConstraint, bhkNiCollisionObject, bhkRigidBody: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN
// MemoryContextScope, g_memoryContext, g_portalScratchFrustum, BSScrapArray, BSTArrayAllocatorFunctor, AddUninitialized, RemoveElements, iSize, heap, buffer, QBuffer, QAllocSize, pAllocator, Add, PopFront, Clear, saved, count, reserved14, planesAndViewState, reservedAfterPrethreaded, roomListsAndVisibilityMap, visibleSetState, planesAndCullQueue, planeAndCorners, planeAttributes, multiBoundNodeState, refObjectState, sceneAndLightingState: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>
#include <new>

class BSTArrayBase
{
public:
    class IAllocatorFunctor
    {
    public:
        virtual bool Allocate(std::uint32_t, std::uint32_t) const = 0;
        virtual bool Reallocate(std::uint32_t, std::uint32_t, std::uint32_t, std::uint32_t, std::uint32_t) const = 0;
        virtual void Deallocate() const = 0;
        // Destroy the base allocator functor interface.
        virtual ~IAllocatorFunctor() {}
    };

    BSTArrayBase();
    ~BSTArrayBase();
    std::uint32_t AddUninitialized(const IAllocatorFunctor& a_allocator, std::uint32_t a_allocSize, std::uint32_t a_itemSize);
    void RemoveElements(void* a_data, std::uint32_t a_dst, std::uint32_t a_src, std::uint32_t a_count, std::uint32_t a_itemSize);

    std::uint32_t iSize;
};

class ScrapHeap;

class BSScrapArrayAllocator
{
public:
    // Initialize an empty scrap array allocator.
    BSScrapArrayAllocator() : heap(nullptr), buffer(nullptr), capacity(0) {}
    bool Allocate(std::uint32_t a_count, std::uint32_t a_itemSize);
    bool Reallocate(std::uint32_t a_newCount, std::uint32_t a_oldCount, std::uint32_t a_copyFrom, std::uint32_t a_copyCount, std::uint32_t a_itemSize);
    void Deallocate();
    // Return the scrap heap buffer pointer.
    void* QBuffer() { return buffer; }
    // Return the allocated element capacity.
    std::uint32_t QAllocSize() const { return capacity; }

    ScrapHeap* heap;
    void* buffer;
    std::uint32_t capacity;
};

template <class A>
struct BSTArrayAllocatorFunctor : public BSTArrayBase::IAllocatorFunctor
{
public:
    // Bind the allocator adapter to a backing allocator instance.
    BSTArrayAllocatorFunctor(A* a_allocator) : pAllocator(a_allocator) {}
    // Destroy the allocator functor.
    virtual ~BSTArrayAllocatorFunctor() {}
    // Forward initial buffer allocation.
    virtual bool Allocate(std::uint32_t a_count, std::uint32_t a_itemSize) const { return pAllocator->Allocate(a_count, a_itemSize); }
    // Forward buffer reallocation.
    virtual bool Reallocate(std::uint32_t a_newCount, std::uint32_t a_oldCount, std::uint32_t a_copyFrom, std::uint32_t a_copyCount, std::uint32_t a_itemSize) const
    {
        return pAllocator->Reallocate(a_newCount, a_oldCount, a_copyFrom, a_copyCount, a_itemSize);
    }
    // Forward buffer deallocation.
    virtual void Deallocate() const { pAllocator->Deallocate(); }

    A* pAllocator;
};

template <class T, class A = BSScrapArrayAllocator>
class BSTArray : public A, public BSTArrayBase
{
public:
    BSTArray() = default;
    // Destroy all array elements and free the scrap buffer.
    ~BSTArray() { Clear(true); }

    // Access an element by zero-based index.
    T& operator[](std::uint32_t a_index) { return static_cast<T*>(A::QBuffer())[a_index]; }
    // Return the allocated element capacity.
    std::uint32_t QAllocSize() const { return A::QAllocSize(); }

    // Append one uninitialized element slot and return its index.
    std::uint32_t AddUninitialized()
    {
        return BSTArrayBase::AddUninitialized(BSTArrayAllocatorFunctor<A>(this), QAllocSize(), sizeof(T));
    }

    // Append a copy of a_item at the end of the array.
    std::uint32_t Add(const T& a_item)
    {
        std::uint32_t index = AddUninitialized();
        if (index != 0xFFFFFFFFu) {
            T* item = static_cast<T*>(A::QBuffer()) + index;
            new (item) T(a_item);
        }
        return index;
    }

    // Remove and return the first element, shifting remaining entries forward.
    T PopFront()
    {
        T item = (*this)[0];
        if (this->iSize == 1) {
            this->iSize = 0;
        } else {
            BSTArrayBase::RemoveElements(A::QBuffer(), 0, 1, this->iSize - 1, sizeof(T));
            --this->iSize;
        }
        return item;
    }

    // Destroy all array elements and optionally release the buffer.
    void Clear(bool a_free)
    {
        if (A::QBuffer()) {
            std::uint32_t count = this->iSize;
            T* pItem = static_cast<T*>(A::QBuffer());
            for (std::uint32_t i = 0; i < count; ++i) {
                pItem->~T();
                ++pItem;
            }
            if (a_free) {
                A::Deallocate();
            }
            this->iSize = 0;
        }
    }
};

template <class T>
using BSScrapArray = BSTArray<T, BSScrapArrayAllocator>;

extern __declspec(thread) std::uint32_t g_memoryContext;

class MemoryContextScope
{
public:
    // Save the current thread memory context and install a_value.
    explicit MemoryContextScope(std::uint32_t a_value) : saved(g_memoryContext) { g_memoryContext = a_value; }
    // Restore the saved thread memory context.
    ~MemoryContextScope() { g_memoryContext = saved; }

private:
    std::uint32_t saved;
};

template <class T>
struct NiTListItem
{
    NiTListItem* next;
    NiTListItem* prev;
    T element;
};

template <class T>
class NiTPointerList
{
public:
    // Return the current list element and advance a_pos to the next node.
    T& GetNext(NiTListItem<T>*& a_pos) const
    {
        T& elem = a_pos->element;
        a_pos = a_pos->next;
        return elem;
    }

    NiTListItem<T>* head;
    NiTListItem<T>* tail;
    std::uint32_t count;
    std::uint32_t reserved14;
};

class NiCamera;
class NiNode {};
class BSMultiBoundRoom;
class BSPortalSharedNode : public NiNode {};
template <class T>
class NiPointer
{
public:
    T* _ptr;
    // Implicitly convert to the underlying raw pointer.
    operator T*() const { return _ptr; }
};
class BSOcclusionShape;
class NiFrustumPlanes;
class BSOcclusionPlane;
class BSPortal;

class BSCompoundFrustum
{
public:
    BSCompoundFrustum();
    ~BSCompoundFrustum();
    static BSCompoundFrustum* AllocateFromPool();
    void SetCamera(NiCamera* a_camera);
    void Reset();
    void Prethread();
    bool ProcessPortal(BSPortal* a_portal);
    void StartGroupIntersection();
    void PrependUnionGroupStart();
    void Append(const BSCompoundFrustum* a_other);
    void CopyForPortal(const BSCompoundFrustum* a_source, const BSPortal* a_portal);
    void AddPortalOpening(const BSPortal* a_portal, std::uint32_t a_flags);
    void AddOcclusionShapeToGroup(BSOcclusionShape* a_shape, NiFrustumPlanes* a_planes, bool& a_flag);
    void AddOcclusionShapeIfVisible(BSOcclusionShape* a_shape, const BSCompoundFrustum* a_context);
    void EndGroup();

    std::uint8_t planesAndViewState[0xBC];
    std::uint32_t freeOp;
    std::uint32_t firstOp;
    bool skipViewFrustum;
    bool prethreaded;
    std::uint8_t reservedAfterPrethreaded[2];
};

extern BSCompoundFrustum g_portalScratchFrustum;

class BSPortalGraphEntry
{
public:
    BSCompoundFrustum* FindVisibility(NiNode* a_key) const;
    void AddVisibilityToMap(NiNode* a_key, BSCompoundFrustum* a_frustum);
    void AddRoomToAccumList(BSMultiBoundRoom* a_room);

    std::uint8_t roomListsAndVisibilityMap[0x68];
    BSCompoundFrustum compoundFrustum;
    bool visibleUnboundSpace;
};
static_assert(offsetof(BSPortalGraphEntry, compoundFrustum) == 0x68, "compoundFrustum offset");
static_assert(offsetof(BSPortalGraphEntry, visibleUnboundSpace) == 0x130, "visibleUnboundSpace offset");

struct BSDynamicTriShape;
struct BSFadeNode;
struct BSGeometry;
struct BSLines;
struct BSMultiBound;
struct BSMultiBoundNode;
class BSOcclusionPlane;
struct BSSegmentedTriShape;
struct BSSubIndexTriShape;
class BSTriShape;
class NiAVObject;
struct NiBound;
class NiCamera;
struct NiGeometry;
class NiNode;
struct NiParticles;
struct NiRTTI;
struct NiSwitchNode;
struct NiTriBasedGeom;
struct NiTriShape;
struct NiTriStrips;
struct NiVisibleArray;
struct bhkAttachmentCollisionObject;
struct bhkBlendCollisionObject;
struct bhkLimitedHingeConstraint;
struct bhkNiCollisionObject;
struct bhkRigidBody;

class BSCullingProcess
{
public:
    virtual NiRTTI* GetRTTI();
    virtual NiNode* GetAsNiNode();
    virtual NiSwitchNode* GetAsNiSwitchNode();
    virtual BSFadeNode* GetAsBSFadeNode();
    virtual BSMultiBoundNode* GetAsBSMultiBoundNode();
    virtual BSGeometry* GetAsBSGeometry();
    virtual NiTriStrips* GetAsNiTriStrips();
    virtual BSTriShape* GetAsBSTriShape();
    virtual BSSegmentedTriShape* GetAsBSSegmentedTriShape();
    virtual BSSubIndexTriShape* GetAsBSSubIndexTriShape();
    virtual BSDynamicTriShape* GetAsBSDynamicTriShape();
    virtual NiGeometry* GetAsNiGeometry();
    virtual NiTriBasedGeom* GetAsNiTriBasedGeom();
    virtual NiTriShape* GetAsNiTriShape();
    virtual NiParticles* GetAsNiParticles();
    virtual BSLines* GetAsBSLines();
    virtual bhkNiCollisionObject* GetAsBhkNiCollisionObject();
    virtual bhkBlendCollisionObject* GetAsBhkBlendCollisionObject();
    virtual bhkAttachmentCollisionObject* GetAsBhkAttachmentCollisionObject();
    virtual bhkRigidBody* GetAsBhkRigidBody();
    virtual bhkLimitedHingeConstraint* GetAsBhkLimitedHingeConstraint();
    virtual ~BSCullingProcess();
    virtual void Process1(NiAVObject*, int);
    virtual void Process2(NiCamera*, NiAVObject*, NiVisibleArray*);
    virtual void AppendVirtual(BSGeometry*, int);
    virtual void AppendNonAccum(NiAVObject*, int);
    virtual bool TestBaseVisibility1(BSMultiBound*);
    virtual bool TestBaseVisibility2(BSOcclusionPlane*);
    virtual bool TestBaseVisibility3(NiBound*);

    std::uint8_t visibleSetState[0x10];
    NiCamera* camera;
    std::uint8_t planesAndCullQueue[0x30190 - 0x20];
    BSPortalGraphEntry* portalGraphEntry;
};
static_assert(offsetof(BSCullingProcess, camera) == 0x18, "camera offset");
static_assert(offsetof(BSCullingProcess, portalGraphEntry) == 0x30190, "portalGraphEntry offset");

class BSOcclusionPlane
{
public:
    std::uint8_t planeAndCorners[0xF0];
    std::uint8_t edgeFlags[4];
    std::uint8_t planeAttributes[0x118 - 0xF4];
};

class BSPortal : public BSOcclusionPlane
{
public:
    BSMultiBoundRoom* entranceRoom;
    BSMultiBoundRoom* exitRoom;
    NiPointer<BSPortalSharedNode> portalSharedNode;
};

class BSMultiBoundRoom : public NiNode
{
public:
    std::uint8_t multiBoundNodeState[0x138];
    NiTPointerList<BSPortal*> portalList;
    NiTPointerList<BSOcclusionShape*> occluderList;
};

class BSPortalGraph
{
public:
    std::uint8_t refObjectState[0x10];
    NiTPointerList<BSOcclusionShape*> occlusionShapes;
    NiTPointerList<BSPortal*> portals;
};

class ShadowSceneNode
{
public:
    void PropagateRoomVisibility(BSMultiBoundRoom* a_room, BSCullingProcess* a_process, NiFrustumPlanes* a_planes, bool a_flag, bool a_bypassCompound);

    std::uint8_t sceneAndLightingState[0x228];
    BSPortalGraph* portalGraph;
};
