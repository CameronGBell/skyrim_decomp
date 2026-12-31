// Source exposure: mixed (CrashLogger PDB names; community declarations; sibling symbol-file names; image RTTI; sibling sources and permitted sibling game code, through bscore/BSTArray_3c39c0.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the arrays come from bscore/BSTArray_3c39c0.h, whose header names what it adapts.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSParticleShaderGeometryEmitter: EXE_RTTI
// CollectObjects, GetObjectCount, Generate, GetBoundsObject, GetFlattenedBoneReference: SYMBOLS(tesv-2013-map); placed by what each function does, a guess
// BSParticleShaderEmitter, BSParticleShaderObjectEmitter, targetRoot, boundsObject, NiSkinInstance, NiSkinData, BSFlattenedBoneTree, skinData, boneCount, boneEntries, numBones, numPopulatedBones, BoneEntry: CRASHLOGGER_PDB(59818@2026.10.24)
// NiRefObject, NiObject, NiRTTI, NiAVObject, NiNode, BSGeometry, BSShaderProperty, BSLightingShaderProperty, BSEffectShaderProperty, NiPointer, BSFixedString, DeleteThis, GetRTTI, AsNode, AsFadeNode, AsMultiBoundNode, AsGeometry, name, parent, children, skinInstance, flags, kDecal, _refCount, _ptr, _data: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSTArray, BSTArrayBase, BSTArrayAllocatorFunctor: from bscore/BSTArray_3c39c0.h, labelled there
// BoneReference, BoneReference::node, BoneReference::index, GetParent, kBipedPrefix, BoneReferencePointer, BoneSegment, start, end, EmitterObject, geometry, bones, objects, NameFilter, Unk_04, rtti, BoneEntry::parentIndex, AddDefault, AddSegment, AddBoneSegments: GUESS(low); named for what the code does with them
// unk00, unk0C, unk10, unk18, unk38, unk6A, unk110, unk124, unk138, a_object, a_maxDepth, a_depth, a_filter, a_index, a_out, a_start, a_end, a_array, a_reference, a_segments, a_skin, a_boneCount, entry, bone, i: GUESS(low)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_141c1b240.cpp:29 resembles NiRefObject::IncRefCount (not opened while drafting; nothing was adapted from it; CC0-1.0)
// IncRefCount: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// _capacity, _freeIdx, shaderProperty: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "bscore/BSTArray_3c39c0.h"

// The three letters that start the name of every biped bone node.
extern const char kBipedPrefix[];  // 0x1b43128

struct NiRTTI;
class NiNode;
class BSGeometry;

class NiRefObject
{
public:
    virtual ~NiRefObject();     // 00
    virtual void DeleteThis();  // 01

    void IncRefCount()
    {
        // references are taken from several threads, so the count is raised atomically
        _InterlockedIncrement(&_refCount);
    }

    // volatile: the count is changed atomically with interlocked operations
    volatile long _refCount;  // 08
    std::uint32_t unk0C;      // 0C
};
static_assert(sizeof(NiRefObject) == 0x10, "NiRefObject size");

template <class T>
class NiPointer
{
public:
    NiPointer() : _ptr(nullptr) {}
    ~NiPointer();

    NiPointer& operator=(T* a_object);  // callee at 0x1536510 for BSGeometry

    T* _ptr;  // 00
};

struct BSFixedString
{
    const char* _data;  // 00
};

class NiObject : public NiRefObject
{
public:
    virtual const NiRTTI* GetRTTI() const;     // 02
    virtual NiNode*       AsNode();            // 03
    virtual void          Unk_04();            // 04
    virtual NiNode*       AsFadeNode();        // 05
    virtual NiNode*       AsMultiBoundNode();  // 06
    virtual BSGeometry*   AsGeometry();        // 07
};

class NiAVObject : public NiObject
{
public:
    BSFixedString name;         // 10
    std::uint8_t  unk18[0x18];  // 18
    NiAVObject*   parent;       // 30
    std::uint8_t  unk38[0xD8];  // 38
};
static_assert(offsetof(NiAVObject, parent) == 0x30, "NiAVObject::parent offset");
static_assert(sizeof(NiAVObject) == 0x110, "NiAVObject size");

class NiNode : public NiAVObject
{
public:
    std::uint64_t unk110;     // 110
    NiAVObject**  children;   // 118
    std::uint16_t _capacity;  // 120
    std::uint16_t _freeIdx;   // 122
    std::uint32_t unk124;     // 124
};
static_assert(offsetof(NiNode, _freeIdx) == 0x122, "NiNode::_freeIdx offset");
static_assert(sizeof(NiNode) == 0x128, "NiNode size");

// A node that keeps its bones in one flat array instead of as child nodes.
class BSFlattenedBoneTree : public NiNode
{
public:
    struct BoneEntry
    {
        std::uint8_t unk00[0x68];  // 00
        std::int16_t parentIndex;  // 68
        std::uint8_t unk6A[0x16];  // 6A
    };
    static_assert(sizeof(BoneEntry) == 0x80, "BoneEntry size");

    std::uint32_t numBones;           // 128
    std::uint32_t numPopulatedBones;  // 12C
    BoneEntry*    boneEntries;        // 130
    std::uint8_t  unk138[0x30];       // 138
};
static_assert(offsetof(BSFlattenedBoneTree, boneEntries) == 0x130, "boneEntries offset");
static_assert(sizeof(BSFlattenedBoneTree) == 0x168, "BSFlattenedBoneTree size");

// One bone: a scene node of its own, or an entry of a flattened bone tree when the index is not negative.
struct BoneReference
{
    BoneReference() : node(nullptr), index(-1) {}

    // Finds the bone above this one; false when there is none.
    bool GetParent(BoneReference& a_out) const
    {
        if (!node) {
            return false;
        }
        if (index >= 0) {
            const BSFlattenedBoneTree::BoneEntry& entry = static_cast<const BSFlattenedBoneTree*>(node)->boneEntries[index];
            a_out.index = entry.parentIndex;
            a_out.node = node;
            return true;
        }
        a_out.node = node->parent;
        return a_out.node != nullptr;
    }

    NiAVObject*  node;   // 00
    std::int32_t index;  // 08
};
static_assert(sizeof(BoneReference) == 0x10, "BoneReference size");

// A bone reference that keeps its node alive.
struct BoneReferencePointer : public BoneReference
{
    BoneReferencePointer(const BoneReference& a_reference) : BoneReference(a_reference)
    {
        if (node) {
            node->IncRefCount();
        }
    }
};
static_assert(sizeof(BoneReferencePointer) == 0x10, "BoneReferencePointer size");

// The stretch between a bone and the one above it, along which particles start.
struct BoneSegment
{
    BoneSegment(const BoneReference& a_start, const BoneReference& a_end) : start(a_start), end(a_end) {}

    BoneReferencePointer start;  // 00
    BoneReferencePointer end;    // 10
};
static_assert(sizeof(BoneSegment) == 0x20, "BoneSegment size");

class NiSkinData : public NiObject
{
public:
    std::uint8_t  unk10[0x48];  // 10
    std::uint32_t boneCount;    // 58
};
static_assert(offsetof(NiSkinData, boneCount) == 0x58, "NiSkinData::boneCount offset");

class NiSkinInstance : public NiObject
{
public:
    // Finds the scene node or flattened tree entry of a bone; false when it has neither.
    bool GetFlattenedBoneReference(std::uint32_t a_index, BoneReference& a_out) const;  // callee at 0xf09b60

    NiSkinData* skinData;  // 10
};
static_assert(offsetof(NiSkinInstance, skinData) == 0x10, "NiSkinInstance::skinData offset");

class BSShaderProperty : public NiObject
{
public:
    static constexpr std::uint64_t kDecal = 1ull << 26;

    std::uint8_t  unk10[0x28];  // 10
    std::uint64_t flags;        // 38
};
static_assert(offsetof(BSShaderProperty, flags) == 0x38, "BSShaderProperty::flags offset");

class BSLightingShaderProperty : public BSShaderProperty
{
public:
    static const NiRTTI rtti;  // 0x33d49d8
};

class BSEffectShaderProperty : public BSShaderProperty
{
public:
    static const NiRTTI rtti;  // 0x33d4dc0
};

class BSGeometry : public NiAVObject
{
public:
    std::uint8_t      unk110[0x18];    // 110
    BSShaderProperty* shaderProperty;  // 128
    NiSkinInstance*   skinInstance;    // 130
};
static_assert(offsetof(BSGeometry, skinInstance) == 0x130, "BSGeometry::skinInstance offset");

// A geometry that gives off particles, with the bone segments of its skin.
struct EmitterObject
{
    NiPointer<BSGeometry> geometry;  // 00
    BSTArray<BoneSegment> bones;     // 08
};
static_assert(sizeof(EmitterObject) == 0x20, "EmitterObject size");

// Appends a new element and returns its index.
template <class T>
std::uint32_t AddDefault(BSTArray<T>& a_array)
{
    const std::uint32_t index = a_array.AddUninitialized(
        BSTArrayAllocatorFunctor<BSTArrayHeapAllocator>(&a_array), a_array.QAllocSize(), sizeof(T));
    if (index != BSTArrayBase::kNotFound) {
        a_array.ConstructDefaultItems(index, 1);
    }
    return index;
}

// Appends the segment between two bones.
inline void AddSegment(BSTArray<BoneSegment>& a_segments, BoneReference a_start, BoneReference a_end)
{
    const std::uint32_t index = a_segments.AddUninitialized(
        BSTArrayAllocatorFunctor<BSTArrayHeapAllocator>(&a_segments), a_segments.QAllocSize(), sizeof(BoneSegment));
    if (index != BSTArrayBase::kNotFound) {
        new (&a_segments[index]) BoneSegment(a_start, a_end);
    }
}

// Makes room for the bones of a skin and appends the segment from each bone to the one above it.
inline void AddBoneSegments(BSTArray<BoneSegment>& a_segments, const NiSkinInstance& a_skin, std::uint32_t a_boneCount)
{
    a_segments.SetAllocSize(a_boneCount);
    for (std::uint32_t i = 0; i < a_boneCount; ++i) {
        BoneReference bone;
        BoneReference parent;
        if (a_skin.GetFlattenedBoneReference(i, bone) && bone.GetParent(parent)) {
            AddSegment(a_segments, parent, bone);
        }
    }
}

// Says whether a node with this name is to be left out.
using NameFilter = bool (*)(const BSFixedString& a_name);

class BSParticleShaderEmitter : public NiRefObject
{
public:
    std::uint8_t unk10[0xEC0];  // 10
};
static_assert(sizeof(BSParticleShaderEmitter) == 0xED0, "BSParticleShaderEmitter size");

class BSParticleShaderObjectEmitter : public BSParticleShaderEmitter
{
public:
    virtual NiAVObject* GetBoundsObject() const;  // 02
    virtual bool        Generate();               // 03

    NiAVObject* targetRoot;    // ED0
    NiAVObject* boundsObject;  // ED8
};
static_assert(sizeof(BSParticleShaderObjectEmitter) == 0xEE0, "BSParticleShaderObjectEmitter size");

class BSParticleShaderGeometryEmitter : public BSParticleShaderObjectEmitter
{
public:
    virtual void CollectObjects(NiAVObject* a_object, std::uint16_t a_maxDepth, std::uint16_t a_depth, NameFilter a_filter);  // 04, compared: 0x1535650
    virtual std::uint32_t GetObjectCount() const;  // 05

    BSTArray<EmitterObject> objects;  // EE0
};
static_assert(offsetof(BSParticleShaderGeometryEmitter, objects) == 0xEE0, "objects offset");
