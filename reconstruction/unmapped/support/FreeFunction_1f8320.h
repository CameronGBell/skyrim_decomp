// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing; sibling bodies the origin check flagged as similar, not opened; the included bscore/BSTArray_ce0a20.h, bscore/BSFixedString.h and bscore/MemoryManager.h, labelled there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSTArray, BSTArrayBase, BSTArrayHeapAllocator, Begin, End: from bscore/BSTArray_ce0a20.h, labelled there
// BSFixedString: from bscore/BSFixedString.h, labelled there
// MemoryManager, Instance, Allocate: from bscore/MemoryManager.h, labelled there
// NiObject, NiObject::DeleteThis, NiObject::AsNode, NiObject::IncRefCount, NiObject::DecRefCount, NiAVObject, NiAVObject::parent, NiNode, NiNode::AttachChild, NiNode::children, BSFadeNode, NiPointer, NiExtraData, NiIntegerExtraData, NiIntegerExtraData::value, a_name, a_child, a_firstAvail, a_ptr: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiPointer::Acquire: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// NiAVObject::GetExtraDataByName, NiNode::AsBSFadeNode, NiNode::AttachBSFadeNode: CRASHLOGGER_PDB(59818@2026.10.24)
// AttachList_1f8320, AttachContext_1f8320, Function1f8320, g_extraDataName21a3d78, Function1f8090, targetNode, attachedArt, childrenSize, childrenEffectiveSize, refCount, count, ptr, artNode, valid, child, list, it, fadeNode, i, a_unused, a_outList, a_context, a_fadeNode, a_size, a_other, a_list, Slot02, Slot04 to Slot34, unk00, unk0C, unk10, unk38, unk110, unk120: GUESS(low) STANDIN
// Adapted bodies: NiPointer copy constructor follows NiPointer in bsshader/ShadowSceneNode.h (MIT).
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/gamebryo2.2/corelibs/nimain/niscreentexture.cpp:538 resembles NiObject::IncRefCount (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140390000_7_f4.cpp:22 resembles NiObject::IncRefCount (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141c10000_e_o2.cpp:306 resembles NiObject::DecRefCount (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140190000_6_o2.cpp:494 resembles NiPointer::Acquire (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed include/NiPointer.h:19 resembles NiPointer::NiPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsmenu/debugtext_ob1_variant.cpp:1535 resembles NiPointer::~NiPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bsshader/imagespaceshadermenuunpack.cpp:36 resembles NiPointer::~NiPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1403b0000_a_f4.cpp:78 resembles NiPointer::~NiPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "bscore/BSFixedString.h"
#include "bscore/BSTArray_ce0a20.h"
#include "bscore/MemoryManager.h"

class BSFadeNode;
class NiAVObject;
class NiNode;

// An extra-data record carrying a 32-bit integer value.
class NiIntegerExtraData
{
public:
    std::uint8_t  unk00[0x18];  // 00
    std::uint32_t value;        // 18
};
static_assert(offsetof(NiIntegerExtraData, value) == 0x18, "NiIntegerExtraData::value offset");

// Base reference-counted scene-graph object.
class NiObject
{
public:
    virtual ~NiObject();            // 00
    virtual void    DeleteThis();   // 01
    virtual void    Slot02();       // 02
    virtual NiNode* AsNode();       // 03

    // Counts one more holder on this object.
    void IncRefCount()
    {
        // Reference count is updated atomically across engine threads.
        _InterlockedIncrement(&refCount);
    }

    // Counts one fewer holder and deletes the object when none remain.
    void DecRefCount()
    {
        // Reference count is updated atomically across engine threads.
        const long count = _InterlockedDecrement(&refCount);
        if (count == 0) {
            DeleteThis();
        }
    }

    long          refCount;  // 08
    std::uint32_t unk0C;     // 0C
};
static_assert(sizeof(NiObject) == 0x10, "NiObject size");

// Reference-counted pointer to a NiObject-derived scene-graph object.
template <class T>
class NiPointer
{
public:
    // Increments the reference count of a_ptr if non-null and returns it.
    static T* Acquire(T* a_ptr)
    {
        if (a_ptr) {
            a_ptr->IncRefCount();
        }
        return a_ptr;
    }

    // Shares ownership of the object held by a_other.
    NiPointer(const NiPointer& a_other) : ptr(a_other.ptr)
    {
        ptr = Acquire(a_other.ptr);
    }

    // Releases ownership of the held object.
    ~NiPointer()
    {
        if (ptr) {
            ptr->DecRefCount();
        }
    }

    // Accesses the held object.
    T* operator->() const { return ptr; }

    // Exposes the raw held pointer.
    operator T*() const { return ptr; }

    T* ptr;  // 00
};
static_assert(sizeof(NiPointer<NiObject>) == 0x8, "NiPointer size");

// Scene-graph node with parent link and extra-data lookup.
class NiAVObject : public NiObject
{
public:
    NiIntegerExtraData* GetExtraDataByName(const BSFixedString& a_name);  // callee at 0xeeae90
    void                AttachBSFadeNode(BSFadeNode* a_fadeNode);         // callee at 0x14e7f80

    std::uint8_t unk10[0x20];  // 10
    NiNode*      parent;       // 30
    std::uint8_t unk38[0xD8];  // 38
};
static_assert(offsetof(NiAVObject, parent) == 0x30, "NiAVObject::parent offset");
static_assert(sizeof(NiAVObject) == 0x110, "NiAVObject size");

// Scene-graph interior node holding child objects.
class NiNode : public NiAVObject
{
public:
    virtual void Slot04(); virtual void Slot05(); virtual void Slot06(); virtual void Slot07();
    virtual void Slot08(); virtual void Slot09(); virtual void Slot0A(); virtual void Slot0B();
    virtual void Slot0C(); virtual void Slot0D(); virtual void Slot0E(); virtual void Slot0F();
    virtual void Slot10(); virtual void Slot11(); virtual void Slot12(); virtual void Slot13();
    virtual void Slot14(); virtual void Slot15(); virtual void Slot16(); virtual void Slot17();
    virtual void Slot18(); virtual void Slot19(); virtual void Slot1A(); virtual void Slot1B();
    virtual void Slot1C(); virtual void Slot1D(); virtual void Slot1E(); virtual void Slot1F();
    virtual void Slot20(); virtual void Slot21(); virtual void Slot22(); virtual void Slot23();
    virtual void Slot24(); virtual void Slot25(); virtual void Slot26(); virtual void Slot27();
    virtual void Slot28(); virtual void Slot29(); virtual void Slot2A(); virtual void Slot2B();
    virtual void Slot2C(); virtual void Slot2D(); virtual void Slot2E(); virtual void Slot2F();
    virtual void Slot30(); virtual void Slot31(); virtual void Slot32(); virtual void Slot33();
    virtual void Slot34();
    virtual void AttachChild(NiAVObject* a_child, bool a_firstAvail);  // 35 (0x1A8)

    BSFadeNode* AsBSFadeNode();  // callee at 0x14e70b0

    std::uint8_t  unk110[0x8];            // 110
    NiAVObject**  children;               // 118
    std::uint16_t unk120;                 // 120
    std::uint16_t childrenSize;           // 122
    std::uint16_t childrenEffectiveSize;  // 124
};
static_assert(offsetof(NiNode, children) == 0x118, "NiNode::children offset");
static_assert(offsetof(NiNode, childrenSize) == 0x122, "NiNode::childrenSize offset");
static_assert(offsetof(NiNode, childrenEffectiveSize) == 0x124, "NiNode::childrenEffectiveSize offset");

// Heap-allocated list of attached scene-graph objects.
class AttachList_1f8320 : public BSTArray<NiPointer<NiAVObject>, BSTArrayHeapAllocator>
{
public:
    // Allocates the array object from the engine memory manager.
    static void* operator new(std::size_t a_size)
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }
};
static_assert(sizeof(AttachList_1f8320) == 0x18, "AttachList_1f8320 size");

// Holds the target node and the art root being attached to it.
struct AttachContext_1f8320
{
    std::uint64_t       unk00;        // 00
    NiNode*             targetNode;   // 08
    NiPointer<NiObject> attachedArt;  // 10
};
static_assert(offsetof(AttachContext_1f8320, targetNode) == 0x08, "AttachContext_1f8320::targetNode offset");
static_assert(offsetof(AttachContext_1f8320, attachedArt) == 0x10, "AttachContext_1f8320::attachedArt offset");

extern const BSFixedString g_extraDataName21a3d78;  // data at 0x21a3d78

void Function1f8090(AttachList_1f8320& a_list, AttachContext_1f8320& a_context);  // callee at 0x1f8090

// Collects and attaches art children when the art root and children carry the expected extra data; returns whether the art node has no remaining children.
bool Function1f8320(void* a_unused, AttachList_1f8320*& a_outList, AttachContext_1f8320& a_context);  // compared: 0x1f8320
