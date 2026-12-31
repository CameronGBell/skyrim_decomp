// Source exposure: mixed (the executable's run-time type information; the pinned image listing; community declarations and sibling names through the included BSTArray_ce0a20.h).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSAttachTechniquesUtil::ProcessTechniquesFunctor, BGSAttachTechniquesUtil::AttachTechniquesFunctor: EXE_RTTI STANDIN
// Point3_1f8090, Matrix3_1f8090, RefObj_1f8090, SmartPtr_1f8090, ChildNode_1f8090, RootNode_1f8090, AttachInput_1f8090, Function1f8090, g_zeroPoint331c458_1f8090, g_identityMatrix20ced98, IncRefCount, DecRefCount, DeleteThis, Slot02, AsNode, Acquire, SetAttachedArt, SetAttachedArtInline, ProcessTechniques, unk00, unk08, unk0C, unk10, unk14, unk18, unk7C, refCount, ptr, x, y, z, entry, rot, pos, scale, children, arraySize, root, attachedArt, a_list, a_input, a_other, a_ptr, a_node, a_functor, node, i, rawChild, child, functor, old, count: GUESS(low) STANDIN
// BSTArray, BSTArrayHeapAllocator: declared and labelled in bscore/BSTArray_ce0a20.h; Adapted bodies: SmartPtr_1f8090(const SmartPtr_1f8090&) and Acquire follow NiPointer in bsshader/ShadowSceneNode.h (MIT).
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "../../bscore/BSTArray_ce0a20.h"

struct Point3_1f8090
{
    Point3_1f8090& operator=(const Point3_1f8090& a_other)
    {
        x = a_other.x;
        y = a_other.y;
        z = a_other.z;
        return *this;
    }

    float x;  // 00
    float y;  // 04
    float z;  // 08
};
static_assert(sizeof(Point3_1f8090) == 0xC, "Point3_1f8090 size");

struct Matrix3_1f8090
{
    float entry[3][3];  // 00
};
static_assert(sizeof(Matrix3_1f8090) == 0x24, "Matrix3_1f8090 size");

extern const Point3_1f8090  g_zeroPoint331c458_1f8090;     // data at 0x331c458
extern const Matrix3_1f8090 g_identityMatrix20ced98;  // data at 0x20ced98

class RootNode_1f8090;

class RefObj_1f8090
{
public:
    virtual ~RefObj_1f8090();          // 00
    virtual void            DeleteThis();  // 01
    virtual void            Slot02();      // 02
    virtual RootNode_1f8090* AsNode();     // 03

    void IncRefCount()
    {
        // Reference count is updated atomically across engine threads.
        _InterlockedIncrement(&refCount);
    }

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
static_assert(sizeof(RefObj_1f8090) == 0x10, "RefObj_1f8090 size");

template <class T>
class SmartPtr_1f8090
{
public:
    SmartPtr_1f8090(T* a_ptr) : ptr(a_ptr)
    {
        if (a_ptr) {
            a_ptr->IncRefCount();
        }
    }

    static T* Acquire(T* a_ptr)
    {
        if (a_ptr) {
            a_ptr->IncRefCount();
        }
        return a_ptr;
    }

    SmartPtr_1f8090(const SmartPtr_1f8090& a_other) : ptr(a_other.ptr)
    {
        ptr = Acquire(a_other.ptr);
    }

    ~SmartPtr_1f8090()
    {
        if (ptr) {
            ptr->DecRefCount();
        }
    }

    SmartPtr_1f8090& operator=(T* a_ptr)
    {
        if (ptr != a_ptr) {
            T* const old = ptr;
            if (a_ptr) {
                a_ptr->IncRefCount();
            }
            ptr = a_ptr;
            if (old) {
                old->DecRefCount();
            }
        }
        return *this;
    }

    SmartPtr_1f8090& operator=(const SmartPtr_1f8090& a_other) { return *this = a_other.ptr; }

    bool operator==(const SmartPtr_1f8090& a_other) const { return ptr == a_other.ptr; }
    T*   operator->() const { return ptr; }
    operator T*() const { return ptr; }

    T* ptr;  // 00
};
static_assert(sizeof(SmartPtr_1f8090<RefObj_1f8090>) == 0x8, "SmartPtr_1f8090 size");

class ChildNode_1f8090 : public RefObj_1f8090
{
public:
    std::uint8_t   unk10[0x38];  // 10
    Matrix3_1f8090 rot;          // 48
    Point3_1f8090  pos;          // 6C
    float          scale;        // 78
    std::uint32_t  unk7C;        // 7C
};
static_assert(offsetof(ChildNode_1f8090, rot) == 0x48, "ChildNode_1f8090::rot offset");
static_assert(offsetof(ChildNode_1f8090, pos) == 0x6C, "ChildNode_1f8090::pos offset");
static_assert(offsetof(ChildNode_1f8090, scale) == 0x78, "ChildNode_1f8090::scale offset");

class RootNode_1f8090 : public ChildNode_1f8090
{
public:
    std::uint8_t       unk80[0x98];  // 080
    ChildNode_1f8090** children;     // 118
    std::uint16_t      unk120;       // 120
    std::uint16_t      arraySize;    // 122
};
static_assert(offsetof(RootNode_1f8090, children) == 0x118, "RootNode_1f8090::children offset");
static_assert(offsetof(RootNode_1f8090, arraySize) == 0x122, "RootNode_1f8090::arraySize offset");

namespace BGSAttachTechniquesUtil
{
    class ProcessTechniquesFunctor
    {
    public:
        virtual ~ProcessTechniquesFunctor() {}  // 00
    };

    class AttachTechniquesFunctor : public ProcessTechniquesFunctor
    {
    public:
        ~AttachTechniquesFunctor() override {}  // 00
    };
}

class AttachInput_1f8090
{
public:
    void SetAttachedArt(RefObj_1f8090* a_node);  // callee at 0x1f8bc0

    void SetAttachedArtInline(RefObj_1f8090* a_node)
    {
        attachedArt = SmartPtr_1f8090<RefObj_1f8090>(a_node);
    }

    bool ProcessTechniques(BGSAttachTechniquesUtil::ProcessTechniquesFunctor& a_functor);  // callee at 0x1f6390

    std::uint64_t                  unk00;        // 00
    std::uint64_t                  unk08;        // 08
    SmartPtr_1f8090<RefObj_1f8090> attachedArt;  // 10
};
static_assert(offsetof(AttachInput_1f8090, attachedArt) == 0x10, "AttachInput_1f8090::attachedArt offset");

void Function1f8090(BSTArray<SmartPtr_1f8090<ChildNode_1f8090>, BSTArrayHeapAllocator>& a_list,
    AttachInput_1f8090& a_input);  // compared: 0x1f8090
