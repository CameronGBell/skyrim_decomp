// Source exposure: mixed (community headers, symbol tables, sibling source, and the pinned image listing; CrashLogger PDB names).
// Code origin: adapted; the family declarations and layouts follow the community headers, and the bodies in the Adapted bodies line follow the cited sibling lines.
// Adapted bodies: NiTPointerList::GetNext, NiPlane::Distance (sibling lines below; pins permitted in AGENTS.md, "Keep private inputs private")
// Sibling pins: permitted by AGENTS.md ('Keep private inputs private'): momusdigital/fnv_decomp@2b07cb3e and momusdigital/f3_decomp@f5bac1b5, both CC0-1.0.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1400d0000_e_f4.cpp:194 (similar body: BSMultiBound::operatornew, CC0-1.0; found by the origin check after drafting, not opened, nothing adapted)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141cf0000_1_f2.cpp:15 resembles NiPlane::Distance (found by the origin check; the body is the merged one, unchanged here; that file was not opened for this change; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_141cc81d0.cpp:48 resembles NiPlane::WhichSide (found by the origin check; the body is the merged one, unchanged here; that file was not opened for this change; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142110000_a_f4_mbstarray.cpp:313 resembles NiTListItem::operator delete (operatordelete) (found by the origin check; the body is the merged one, unchanged here; that file was not opened for this change; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141bd0000_a_f4.cpp:35 resembles NiTPointerList::~NiTPointerList (found by the origin check; the body is the merged one, unchanged here; that file was not opened for this change; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141ca0000_b_o2.cpp:136 resembles NiTPointerList::GetNext (found by the origin check; the body is the merged one, unchanged here; that file was not opened for this change; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14001dcd0.cpp:36 resembles BSTArray::~BSTArray (found by the origin check; the body is the merged one, unchanged here; that file was not opened for this change; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1403559b0.cpp:62 resembles BSTArray::Clear (found by the origin check; the body is the merged one, unchanged here; that file was not opened for this change; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00420000_o2.cpp:46326 (similar body: NiTPointerList::GetNext)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/staging/blk_00b80000_od_o2_nood_variant.cpp:49 (similar body: NiPlane::Distance)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/staging/blk_00b80000_od_o2_nood_variant.cpp:53 (similar body: NiPlane::Distance)
// BSMultiBound, BSMultiBoundShape, BSMultiBoundAABB, BSMultiBoundOBB, BSMultiBoundSphere, BSMultiBoundCapsule, BSMultiBoundNode, BSMultiBoundRoom, BSNiNode: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI
// NiTPointerList, NiBound, NiPointer, NiPoint3, NiMatrix3, NiTransform, NiFrustumPlanes, NiTListBase, NiTArray, NiTObjectArray, BSTArray, BSFixedString, unk64, unk03C, unk10A, unk68, unk6C, Transpose, Invert: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSMultiBoundRoom::portalList, BSMultiBoundRoom::occluderList, BSMultiBoundRoom::joinedMultiBoundList, BSMultiBoundRoom::lights: CRASHLOGGER_PDB(59818@2026.10.24)
// BSMultiBoundSphere::center, BSMultiBoundSphere::radius: GUESS(low)
// BSMultiBound::operator new, BSMultiBound::BSMultiBound: GUESS(low); the allocation is written as NiTListItem has it in this header
// BSMultiBoundCapsule::pointA, BSMultiBoundCapsule::pointB, BSMultiBoundCapsule::radius: GUESS(low)
// NiPlane, NiBinaryStream, NiTListItem: CRASHLOGGER_PDB(59818@2026.10.24)
// BSMultiBoundShape::CopyMembers: CRASHLOGGER_PDB(59818@2026.10.24)
// BSNiNode::CopyMembers: GUESS(low)
// BSCullingProcess, BSCPCullingType, BSCPCullingType::kAllPass, BSPortal, BSOcclusionShape, BSLight, NiStream, NiCloningProcess, NiUpdateData, NiCullingProcess, NiTimeController, NiExtraData, NiCollisionObject, NiRTTI, NiObjectGroup, TESObjectREFR: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// unknown10, BSCullingFrameCounter, g_cullingFrameCounter: GUESS(low)
// NiPlane::Distance: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// NiTPointerList::GetNext, NiPlane::Distance: SIBLING(momusdigital/f3_decomp@f5bac1b5, CC0-1.0)
// NiPlane::WhichSide, NiFrustumPlanes::IsPlaneActivePreShifted: SYMBOLS(fo4-pdb); names permitted by the 2026-11-22 decision in docs/authorizations.md
// BSCompoundFrustum, BSTArrayBase, BSTArrayHeapAllocator, QWithinPoint, Unk_26, Deallocate: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiTPointerList::AddTail, NiTPointerList::FindPos, NiTPointerList::GetHeadPos, NiTPointerList::IsEmpty, NiTPointerList::RemoveAll, NiTPointerList::RemoveHead, NiTPointerList::RemovePos, NiTPointerList::RemoveTail, NiTPointerList::Remove, NiStream::ReadLinkID, NiBinaryStream::Read, radiusBits: GUESS(low); sibling headers declare the same names, and no body is taken from them
// BSPortalGraphEntry, Clear, FindVisibility, GetFrameCount, GetObjectFromLinkID, Prethread, Slot01, Slot02, Slot03, Slot04, Slot05, Slot06, Slot07, Slot08, Slot09, Slot0A, Slot0B, Slot0C, Slot0D, Slot0E, Slot0F, Slot10, Slot11, Slot12, Slot13, Slot14, Slot15, Slot16, Slot17, Slot18, Slot19, Slot1A, Slot1B, Slot1C, Slot1D, Slot1E, Slot1F, Slot20, Slot21, Slot22: GUESS(low)
#pragma once

#include <cmath>
#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "bscore/MemoryManager.h"
#include "gamebryo/nimain/NiNode_ee1330.h"
#include "gamebryo/nimain/NiPointer.h"

class BSDynamicTriShape;
class BSCompoundFrustum;
class BSFadeNode;
class BSGeometry;
class BSLight;
class BSLines;
class BSMultiBound;
class BSMultiBoundAABB;
class BSMultiBoundCapsule;
class BSMultiBoundNode;
class BSMultiBoundOBB;
class BSMultiBoundRoom;
class BSMultiBoundShape;
class BSMultiBoundSphere;
class BSOcclusionShape;
class BSPortal;
class BSPortalGraphEntry;
class BSSegmentedTriShape;
class BSSubIndexTriShape;
class BSTriShape;
class NiAlphaProperty;
class NiAVObject;
class NiCloningProcess;
class NiCollisionObject;
class NiControllerManager;
class NiCullingProcess;
class NiExtraData;
class NiGeometry;
class NiNode;
class NiObject;
class NiObjectGroup;
class NiParticles;
class NiRTTI;
class NiStream;
class NiSwitchNode;
class NiTimeController;
class NiTriBasedGeom;
class NiTriShape;
class NiTriStrips;
class NiUpdateData;
class PerformOpFunc;
class TESObjectREFR;
class bhkAttachmentCollisionObject;
class bhkBlendCollisionObject;
class bhkLimitedHingeConstraint;
class bhkNiCollisionObject;
class bhkRigidBody;

struct NiPlane
{
    NiPlane();

    float Distance(const NiPoint3& a_point) const
    {
        return normal.x * a_point.x + normal.y * a_point.y + normal.z * a_point.z - constant;
    }

    std::int32_t WhichSide(const NiPoint3& a_point) const
    {
        const float dist = Distance(a_point);
        if (dist < 0.0f) {
            return 2;
        }
        if (dist > 0.0f) {
            return 1;
        }
        return 0;
    }

    NiPoint3 normal;    // 00
    float    constant;  // 0C
};
static_assert(sizeof(NiPlane) == 0x10, "NiPlane size");

struct NiFrustumPlanes
{
    bool IsPlaneActivePreShifted(std::uint32_t a_plane) const
    {
        return (activePlanes & (1u << a_plane)) != 0;
    }

    NiPlane       cullingPlanes[6];  // 00
    std::uint32_t activePlanes;      // 60
    std::uint32_t basePlaneStates;   // 64
    std::uint32_t unk68;             // 68
    std::uint32_t unk6C;             // 6C
};
static_assert(sizeof(NiFrustumPlanes) == 0x70, "NiFrustumPlanes size");

class NiBinaryStream
{
public:
    using ReadFn = std::uint32_t(NiBinaryStream* a_this, void* a_buffer, std::uint32_t a_bytes,
        std::uint32_t* a_componentSizes, std::uint32_t a_numComponents);

    virtual ~NiBinaryStream();

    template <class T>
    void Read(T& a_value)
    {
        std::uint32_t componentSize = sizeof(T);
        std::uint32_t bytesRead = readFn(this, &a_value, sizeof(T), &componentSize, 1);
        absoluteCurrentPos += bytesRead;
    }

    std::uint32_t absoluteCurrentPos;  // 08
    std::uint32_t unk0C;               // 0C
    ReadFn*       readFn;              // 10
};
static_assert(offsetof(NiBinaryStream, absoluteCurrentPos) == 0x08, "NiBinaryStream pos");
static_assert(offsetof(NiBinaryStream, readFn) == 0x10, "NiBinaryStream readFn");

class NiStream
{
public:
    virtual ~NiStream();

    void         ReadLinkID();
    NiRefObject* GetObjectFromLinkID();

    std::uint32_t   bsVersion;  // 008
    std::uint8_t    unk00C[0x28C];
    NiBinaryStream* iStr;       // 298
};
static_assert(offsetof(NiStream, bsVersion) == 0x08, "NiStream bsVersion");
static_assert(offsetof(NiStream, iStr) == 0x298, "NiStream iStr");

static_assert(sizeof(NiPointer<NiRefObject>) == 0x8, "NiPointer size");

template <class T>
struct NiTListItem
{
    static void* operator new(std::size_t a_size)
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }

    static void operator delete(void* a_ptr)
    {
        MemoryManager::Instance().Deallocate(a_ptr, false);
    }

    NiTListItem* next;     // 00
    NiTListItem* prev;     // 08
    T            element;  // 10
};
static_assert(sizeof(NiTListItem<void*>) == 0x18, "NiTListItem size");

template <class T>
class NiTPointerList
{
public:
    NiTPointerList()
    {
        count = 0;
        head = nullptr;
        tail = nullptr;
    }
    ~NiTPointerList()
    {
        RemoveAll();
    }

    void AddTail(T a_element)
    {
        auto* node = new NiTListItem<T>();
        node->element = a_element;
        node->next = nullptr;
        node->prev = tail;
        if (tail) {
            tail->next = node;
        } else {
            head = node;
        }
        ++count;
        tail = node;
    }

    bool IsEmpty() const { return count == 0; }

    NiTListItem<T>* GetHeadPos() const { return head; }

    T& GetNext(NiTListItem<T>*& a_pos) const
    {
        T& element = a_pos->element;
        a_pos = a_pos->next;
        return element;
    }

    NiTListItem<T>* FindPos(const T& a_element) const
    {
        NiTListItem<T>* pos = head;
        while (pos != nullptr) {
            NiTListItem<T>* current = pos;
            const T& value = pos->element;
            pos = pos->next;
            if (a_element == value) {
                return current;
            }
        }
        return nullptr;
    }

    void RemoveHead()
    {
        NiTListItem<T>* old = head;
        head = old->next;
        if (head != nullptr) {
            head->prev = nullptr;
        } else {
            tail = nullptr;
        }
        old->element = nullptr;
        ::operator delete(old, sizeof(NiTListItem<T>));
        --count;
    }

    void RemoveTail()
    {
        NiTListItem<T>* old = tail;
        tail = old->prev;
        if (tail != nullptr) {
            tail->next = nullptr;
        } else {
            head = nullptr;
        }
        old->element = nullptr;
        ::operator delete(old, sizeof(NiTListItem<T>));
        --count;
    }

    void RemovePos(NiTListItem<T>* a_pos)
    {
        if (a_pos == head) {
            RemoveHead();
        } else if (a_pos == tail) {
            RemoveTail();
        } else {
            NiTListItem<T>* prev = a_pos->prev;
            NiTListItem<T>* next = a_pos->next;
            if (prev != nullptr) {
                prev->next = next;
            }
            if (next != nullptr) {
                next->prev = prev;
            }
            a_pos->element = nullptr;
            ::operator delete(a_pos, sizeof(NiTListItem<T>));
            --count;
        }
    }

    void Remove(const T& a_element)
    {
        NiTListItem<T>* pos = FindPos(a_element);
        if (pos != nullptr) {
            RemovePos(pos);
        }
    }

    void RemoveAll()
    {
        NiTListItem<T>* cur = head;
        while (cur) {
            NiTListItem<T>* node = cur;
            cur = cur->next;
            node->element = nullptr;
            ::operator delete(node, sizeof(NiTListItem<T>));
        }
        count = 0;
        head = nullptr;
        tail = nullptr;
    }

    NiTListItem<T>* head;   // 00
    NiTListItem<T>* tail;   // 08
    std::uint32_t   count;  // 10
};
static_assert(sizeof(NiTPointerList<void*>) == 0x18, "NiTPointerList size");

template <>
void NiTPointerList<NiPointer<BSMultiBound>>::RemoveAll();

class BSTArrayHeapAllocator
{
public:
    BSTArrayHeapAllocator();
    ~BSTArrayHeapAllocator();
    void Deallocate();

    void*         _data;      // 00
    std::uint32_t _capacity;  // 08
};
static_assert(sizeof(BSTArrayHeapAllocator) == 0x10, "BSTArrayHeapAllocator size");

class BSTArrayBase
{
public:
    BSTArrayBase();
    ~BSTArrayBase();

    std::uint32_t _size;  // 00
};
static_assert(sizeof(BSTArrayBase) == 0x4, "BSTArrayBase size");

template <class T>
class BSTArray : public BSTArrayHeapAllocator, public BSTArrayBase
{
public:
    ~BSTArray()
    {
        if (_data) {
            Deallocate();
            _size = 0;
        }
    }

    void Clear()
    {
        if (_data) {
            Deallocate();
            _size = 0;
        }
    }

};
static_assert(sizeof(BSTArray<void*>) == 0x18, "BSTArray size");

class BSNiNode : public NiNode
{
public:
    BSNiNode();
    ~BSNiNode() override;  // 00

    void CopyMembers(BSNiNode* a_dest, NiCloningProcess& a_cloning);
};
static_assert(sizeof(BSNiNode) == 0x128, "BSNiNode size");

class BSMultiBound : public NiObject
{
public:
    // Takes the memory from the game's own heap.
    static void* operator new(std::size_t a_size)
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }

    BSMultiBound();  // callee at 0xfcd890, declared only
    ~BSMultiBound() override;  // 00
    virtual bool QWithinPoint(const NiPoint3& a_pos);  // 25
    virtual void Unk_26();                             // 26

    std::uint32_t                unk10;  // 10
    NiPointer<BSMultiBoundShape> data;   // 18
};
static_assert(sizeof(BSMultiBound) == 0x20, "BSMultiBound size");

class BSMultiBoundShape : public NiObject
{
public:
    BSMultiBoundShape();
    ~BSMultiBoundShape() override;  // 00

    static void* operator new(std::size_t a_size)
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }

    bool                  IsEqual(NiObject* a_object) override;                   // 1C
    virtual std::uint32_t GetType() const = 0;                                    // 25
    virtual float         GetLength() = 0;                                        // 26
    virtual std::uint32_t CheckBound(const NiBound& a_targetBound) const = 0;     // 28
    virtual std::uint32_t CheckBound(const BSMultiBound& a_targetBound) const = 0;  // 27
    virtual bool          WithinFrustum(const NiFrustumPlanes& a_planes) const = 0;  // 29
    virtual bool          CompletelyWithinFrustum(const NiFrustumPlanes& a_planes) const = 0;  // 2A
    virtual void          GetNiBound(NiBound& a_bound) const = 0;                 // 2B
    virtual bool          GetWithinPoint(const NiPoint3& a_pos) const;            // 2C
    virtual void          SetCenter(const NiPoint3& a_center);                    // 2D
    virtual bool          MoveToWorld(const NiTransform& a_transform);            // 2E

    void CopyMembers(BSMultiBoundShape* a_dest, NiCloningProcess& a_process);

    std::uint32_t unk10;  // 10
};
static_assert(sizeof(BSMultiBoundShape) == 0x18, "BSMultiBoundShape size");

enum class BSCPCullingType : std::uint32_t
{
    kNormal = 0,
    kAllPass = 1,
    kAllFail = 2,
    kIgnoreMultiBounds = 3,
    kForceMultiBoundsNoUpdate = 4
};

class BSCompoundFrustum
{
public:
    void Prethread();
};

class BSPortalGraphEntry
{
public:
    BSCompoundFrustum* FindVisibility(const NiNode* a_node) const;
};

class BSCullingFrameCounter
{
public:
    virtual ~BSCullingFrameCounter();
    virtual void          Slot01();
    virtual void          Slot02();
    virtual void          Slot03();
    virtual void          Slot04();
    virtual void          Slot05();
    virtual void          Slot06();
    virtual void          Slot07();
    virtual void          Slot08();
    virtual void          Slot09();
    virtual void          Slot0A();
    virtual void          Slot0B();
    virtual void          Slot0C();
    virtual void          Slot0D();
    virtual void          Slot0E();
    virtual void          Slot0F();
    virtual void          Slot10();
    virtual void          Slot11();
    virtual void          Slot12();
    virtual void          Slot13();
    virtual void          Slot14();
    virtual void          Slot15();
    virtual void          Slot16();
    virtual void          Slot17();
    virtual void          Slot18();
    virtual void          Slot19();
    virtual void          Slot1A();
    virtual void          Slot1B();
    virtual void          Slot1C();
    virtual void          Slot1D();
    virtual void          Slot1E();
    virtual void          Slot1F();
    virtual void          Slot20();
    virtual void          Slot21();
    virtual void          Slot22();
    virtual std::uint32_t GetFrameCount();  // 23
};
extern BSCullingFrameCounter* g_cullingFrameCounter;

class NiCullingProcess
{
public:
    virtual ~NiCullingProcess();

    std::uint8_t    unk08[0x34];     // 08
    NiFrustumPlanes frustumPlanes;   // 3C
};
static_assert(offsetof(NiCullingProcess, frustumPlanes) == 0x3C, "NiCullingProcess::frustumPlanes");

class BSCullingProcess : public NiCullingProcess
{
public:
    std::uint8_t        unkB0[0x300E0];    // 000B0
    BSPortalGraphEntry* unk30190;          // 30190
    BSCPCullingType     cullMode;          // 30198
    BSCompoundFrustum*  compoundFrustum;   // 301A0
};
static_assert(offsetof(BSCullingProcess, unk30190) == 0x30190, "BSCullingProcess::unk30190");
static_assert(offsetof(BSCullingProcess, cullMode) == 0x30198, "BSCullingProcess::cullMode");
static_assert(offsetof(BSCullingProcess, compoundFrustum) == 0x301A0, "BSCullingProcess::compoundFrustum");
