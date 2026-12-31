// Source exposure: mixed (the pinned image listing; bscore/AutoMemContext.h).
// Code origin: original reconstruction from the pinned image listing; AutoMemContext comes from the included header.
// SPDX-License-Identifier: CC0-1.0
// FixedString_510d90, Vec3_510d90, Object_510d90, Shape_510d90, Node_510d90, NiPointer_510d90, Source_510d90, SceneGraph_510d90, Chunk_510d90, g_chunkCount_510d90, g_sceneGraph_510d90, g_chunkStr_510d90, g_landStr_510d90, g_waterStr_510d90, kChunkContext_510d90: GUESS(low) STANDIN
// AutoMemContext, g_memoryContext_tls_0x768: declared and labelled in bscore/AutoMemContext.h
// data, refCount, unk0C, name, DeleteThis, Slot00, Slot01, Slot02, Slot04, Slot05, AsNode, AsNode2, AsShape, AddRef, ReleaseRef, SetTranslate, unk18, translate, x, y, z, unk78, children, unk120, childCount, unk126, unk130, ptr, get, unk00, nodePtr, Attach, owner, land, water, root, unk20, unk22, unk23, a_str, a_ptr, a_pos, a_tx, a_ty, a_tz, a_node, a_flag, a_owner, a_src, a_x, a_y, old, count, context, srcNode, kChunk, kLand, kWater, i, asShape, asNode, child: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "bscore/AutoMemContext.h"

constexpr std::uint32_t kChunkContext_510d90 = 0x56;

// Reference-counted interned string matching BSFixedString layout.
class FixedString_510d90
{
public:
    explicit FixedString_510d90(const char* a_str);  // callee at 0xeb0f90
    ~FixedString_510d90();                           // callee at 0xeb1100

    const char* data;  // 00
};
static_assert(sizeof(FixedString_510d90) == 0x08, "FixedString_510d90 size");

class Node_510d90;
class Shape_510d90;

// Ref-counted scene-graph object base matching NiRefObject + NiObjectNET name and RTTI cast slots.
class Object_510d90
{
public:
    virtual ~Object_510d90();            // 00
    virtual void         DeleteThis();   // 01 (+0x08)
    virtual void         Slot02();       // 02 (+0x10)
    virtual Node_510d90* AsNode();       // 03 (+0x18)
    virtual void         Slot04();       // 04 (+0x20)
    virtual void         Slot05();       // 05 (+0x28)
    virtual Node_510d90* AsNode2();      // 06 (+0x30)
    virtual Shape_510d90* AsShape();     // 07 (+0x38)

    // Reference counts are updated atomically across threads.
    inline void AddRef() { _InterlockedIncrement(&refCount); }

    inline void ReleaseRef()
    {
        // Reference counts are updated atomically across threads.
        const std::uint32_t count = _InterlockedDecrement(&refCount);
        if (count == 0) {
            DeleteThis();
        }
    }

    long          refCount;  // 08
    std::uint32_t unk0C;     // 0C
    const char*   name;      // 10
};
static_assert(offsetof(Object_510d90, name) == 0x10, "Object_510d90::name offset");

// Geometry leaf node derived from Object_510d90.
class Shape_510d90 : public Object_510d90
{
};

// Three-component floating-point translation vector.
struct Vec3_510d90
{
    Vec3_510d90(float a_tx, float a_ty, float a_tz) : x(a_tx), y(a_ty), z(a_tz) {}

    float x;  // 00
    float y;  // 04
    float z;  // 08
};
static_assert(sizeof(Vec3_510d90) == 0x0C, "Vec3_510d90 size");

// Scene-graph node holding local translation (+0x6C), child pointer array (+0x118), count (+0x124), and flags (+0x130).
class Node_510d90 : public Object_510d90
{
public:
    inline void SetTranslate(const Vec3_510d90& a_pos)
    {
        translate.x = a_pos.x;
        translate.y = a_pos.y;
        translate.z = a_pos.z;
    }

    std::uint8_t    unk18[0x54];  // 018
    Vec3_510d90     translate;    // 06C
    std::uint8_t    unk78[0xA0];  // 078
    Object_510d90** children;     // 118
    std::uint32_t   unk120;       // 120
    std::uint16_t   childCount;   // 124
    std::uint8_t    unk126[0x0A]; // 126
    std::uint32_t   unk130;       // 130
};
static_assert(offsetof(Node_510d90, translate) == 0x6C, "Node_510d90::translate offset");
static_assert(offsetof(Node_510d90, children) == 0x118, "Node_510d90::children offset");
static_assert(offsetof(Node_510d90, childCount) == 0x124, "Node_510d90::childCount offset");
static_assert(offsetof(Node_510d90, unk130) == 0x130, "Node_510d90::unk130 offset");

// Intrusive smart pointer matching NiPointer<T> layout and atomic reference-counting semantics.
template <class T>
class NiPointer_510d90
{
public:
    NiPointer_510d90() : ptr(nullptr) {}

    ~NiPointer_510d90()
    {
        if (ptr) {
            ptr->ReleaseRef();
        }
    }

    inline NiPointer_510d90& operator=(T* a_ptr)
    {
        if (ptr != a_ptr) {
            T* const old = ptr;
            if (a_ptr) {
                a_ptr->AddRef();
            }
            ptr = a_ptr;
            if (old) {
                old->ReleaseRef();
            }
        }
        return *this;
    }

    T* operator->() const { return ptr; }
    T* get() const { return ptr; }

    T* ptr;  // 00
};
static_assert(sizeof(NiPointer_510d90<Node_510d90>) == 0x08, "NiPointer_510d90 size");

// Input wrapper exposing a pointer to a Node_510d90* slot at offset 0x260.
struct Source_510d90
{
    std::uint8_t  unk00[0x260];  // 000
    Node_510d90** nodePtr;       // 260
};
static_assert(offsetof(Source_510d90, nodePtr) == 0x260, "Source_510d90::nodePtr offset");

// Scene-graph manager exposing Attach at vtable slot 12 (+0x60).
class SceneGraph_510d90
{
public:
    virtual ~SceneGraph_510d90();                                    // 00
    virtual void Slot01();                                           // 01
    virtual void Slot02();                                           // 02
    virtual void Slot03();                                           // 03
    virtual void Slot04();                                           // 04
    virtual void Slot05();                                           // 05
    virtual void Slot06();                                           // 06
    virtual void Slot07();                                           // 07
    virtual void Slot08();                                           // 08
    virtual void Slot09();                                           // 09
    virtual void Slot0A();                                           // 0A
    virtual void Slot0B();                                           // 0B
    virtual void Attach(Node_510d90* a_node, std::uint32_t a_flag);  // 0C (+0x60)
};

extern std::uint32_t    g_chunkCount_510d90;  // data at 0x31fd090
extern SceneGraph_510d90* g_sceneGraph_510d90; // data at 0x331d7c0
extern const char       g_chunkStr_510d90[];  // data at 0x18e2540
extern const char       g_landStr_510d90[];   // data at 0x18407d0
extern const char       g_waterStr_510d90[];  // data at 0x18407b4

// Terrain chunk record owning smart pointers to its root node, land shape, and water node.
class Chunk_510d90
{
public:
    Chunk_510d90(void* a_owner, Source_510d90* a_src, std::int32_t a_x, std::int32_t a_y);  // compared: 0x510d90

    void*                        owner;  // 00
    NiPointer_510d90<Shape_510d90> land; // 08
    NiPointer_510d90<Node_510d90>  water;// 10
    NiPointer_510d90<Node_510d90>  root; // 18
    std::uint16_t                unk20;  // 20
    std::uint8_t                 unk22;  // 22
    std::uint8_t                 unk23;  // 23
};
static_assert(offsetof(Chunk_510d90, unk23) == 0x23, "Chunk_510d90::unk23 offset");
