// Source exposure: mixed (the pinned image listing; the executable's run-time type information; CrashLogger PDB names; symbol file names; community declarations, sibling names confirmed by label checks and sibling sources through included headers. Origin comparisons cite momusdigital/fnv_decomp@2b07cb3e, momusdigital/f3_decomp@f5bac1b5 and momusdigital/f4_decomp@ac7151ed).
// Code origin: original reconstruction from the pinned image listing; the steps of Init adapted from a sibling are named in the .cpp.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none in this header. The origin check reports NiPoint3::operator[] (src/RE/N/NiPoint3.cpp:6), hkVector4::Dot3 (src/RE/H/hkVector4.cpp:47), hkpWorldObject::GetCollidable (src/RE/H/hkpWorldObject.cpp:8) as similar to CharmedBaryon/CommonLibSSE-NG@b93280e (MIT); those files were not opened while drafting and nothing was adapted from them.
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_008e0000_o2.cpp:22380 resembles NiPoint3::operator= (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed include/NiPoint3.h:54 resembles NiPoint3::operator= (searched for its constructor and constants after operator= was written; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00560000_o2.cpp:21439 resembles NiPoint3::operator* (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141bc0000_6_f2.cpp:32 resembles NiPoint3::operator* (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/staging/blk_00a80000_o2.cpp:3643 resembles NiPoint3::operator[] (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/staging/blk_00a80000_o2.cpp:3614 resembles NiPoint3::operator[] (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140f10000_2_o2.cpp:959 resembles NiPoint3::operator[] (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140d70000_c_f4.cpp:511 resembles NiPoint3A::operator= (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsshader/debugshader.cpp:959 resembles Larger (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bsshader/debugshader.cpp:1023 resembles Larger (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140660000_8_f2.cpp:17 resembles Larger (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00480000_o2.cpp:25431 resembles Smaller (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140660000_8_f2.cpp:16 resembles Smaller (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_007a0000_od.cpp:1482 resembles hkpWorldObject::GetCollidable (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141d90000_6_f5_mbsscraparray-bstarray-nipoint3a-nipoint3ops-nipoint3.cpp:225 resembles bhkCharacterControllerCinfo::SetFlag (opened only after SetFlag was written; SetFlag was not adapted from it; CC0-1.0)
// bhkShape, bhkRigidBody, bhkCapsuleShape, bhkListShape, BSBound, NiAVObject, BSFadeNode, hkpShape, hkpWorldObject: EXE_RTTI STANDIN; partial views
// bhkCharacterControllerCinfo: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN; the merged bhkCharacterControllerCinfo_10628a0.h leaves 0x08..0x38 and 0x50..0x90 as opaque bytes
// bhkCharacterControllerCinfo::Init: SYMBOLS(tesv-2013-map); one of the names the map gives the class, matched to this function by guess
// NiPoint3, NiBound, hkVector4, hkAabb, hkTransform, hkpCollidable: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// x, y, z, center, NiBound::radius, quad, min, max, rotation, translation, userData, referencedObject, extents, worldBound, shape, collidable, GetAabbImpl: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiPoint3A: STANDIN SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); name corroboration only; the image keeps the two capsule ends 16 bytes apart
// bhkListShapeCinfo, ShapeCenter, ShapeArray, CollectedArray, CharacterCollisionCollector: STANDIN GUESS(low)
// GetBoundExtraData, Visit1068b20: GUESS(low); the names of the merged units gamebryo/nimain/BSFadeNode_ff19f0.h and NiAVObject_1068b20.h
// AddBumperShape, CreateCharacterShape, g_zeroPoint331c458, g_identityTransform325a850, g_defaultCharacterShape33376f0, kHavokScale: GUESS(low)
// Sub, Add: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0); name corroboration only
// Dot3, GetCollidable, serializable: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); name corroboration only
// Scale, GetHalfExtents, GetCenter, Larger, Smaller, Reserve, GetShape, GetShapeIndex, GetStepHeight, GetShrinkConvex, GetKeepDistance, GetStepScale, SetFlag, IsFlagSet, Slot01, Slot02, Slot03, Slot04, Slot05, Slot06: GUESS(low)
// w, bodies, bumper, shapes, filters, object, stepHeight, scale, shapeIndex, actorHeight, height, initialRadius, initialHeight, flags, initialized, useDefaultShape, hasBumper, keepScaled, shrinkConvex, kHorizontal, kListShape, kBumper: GUESS(low)
// bhkCharacterControllerCinfo::radius, CharacterCollisionCollector::unk28, unk00, unk08, unk10, unk18, unk20, unk29, unk40, unk48, unk5C, unk78, unkA1: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "bscore/AutoMemContext.h"
#include "bscore/BSScrapArray.h"
#include "bscore/MemoryManager.h"
#include "bshavok/hkArray_ab2a50.h"
#include "gamebryo/nimain/NiPointer.h"

class bhkShape;
class hkpShape;

struct NiPoint3
{
    // Leaves the parts unset.
    NiPoint3() {}
    NiPoint3(float a_x, float a_y, float a_z) : x(a_x), y(a_y), z(a_z) {}
    NiPoint3(const NiPoint3& a_rhs) : x(a_rhs.x), y(a_rhs.y), z(a_rhs.z) {}

    // Copies the three parts.
    NiPoint3& operator=(const NiPoint3& a_rhs)
    {
        x = a_rhs.x;
        y = a_rhs.y;
        z = a_rhs.z;
        return *this;
    }

    // Scales all three parts.
    friend NiPoint3 operator*(float a_scale, const NiPoint3& a_point) { return NiPoint3(a_scale * a_point.x, a_scale * a_point.y, a_scale * a_point.z); }

    // The part along one axis: 0 is x, 1 is y, 2 is z.
    float& operator[](std::uint32_t a_axis) { return (&x)[a_axis]; }

    float x;  // 00
    float y;  // 04
    float z;  // 08
};
// The shared origin point.
extern const NiPoint3 g_zeroPoint331c458;  // data at 0x331c458

// A point aligned for packed arithmetic.
class alignas(16) NiPoint3A : public NiPoint3
{
public:
    // Leaves the parts unset.
    NiPoint3A() {}
    NiPoint3A(float a_x, float a_y, float a_z) : NiPoint3(a_x, a_y, a_z) {}
    NiPoint3A(const NiPoint3& a_rhs) : NiPoint3(a_rhs) {}

    // Copies the three parts of a plain point.
    NiPoint3A& operator=(const NiPoint3& a_rhs)
    {
        NiPoint3::operator=(a_rhs);
        return *this;
    }
};

struct NiBound
{
    NiPoint3 center;  // 00
    float    radius;  // 0C
};

// Havok units per game unit.
const float kHavokScale = 0.0142875f;

struct hkVector4
{
    // Component-wise arithmetic on all four parts.
    // packed: subtracts all four parts at once
    void Sub(const hkVector4& a_lhs, const hkVector4& a_rhs) { quad = _mm_sub_ps(a_lhs.quad, a_rhs.quad); }
    // packed: adds all four parts at once
    void Add(const hkVector4& a_lhs, const hkVector4& a_rhs) { quad = _mm_add_ps(a_lhs.quad, a_rhs.quad); }
    // packed: scales all four parts at once
    void Scale(float a_scale) { quad = _mm_mul_ps(quad, _mm_set1_ps(a_scale)); }
    // One of the four parts.
    const float& operator[](int a_part) const { return quad.m128_f32[a_part]; }

    // The dot product of the first three parts.
    float Dot3(const hkVector4& a_rhs) const
    {
        __m128 product = quad;
        // packed: multiplies the parts pairwise
        product = _mm_mul_ps(product, a_rhs.quad);
        // packed: adds the first two products
        const __m128 xy = _mm_add_ss(_mm_shuffle_ps(product, product, _MM_SHUFFLE(1, 1, 1, 1)), product);
        float sum;
        // packed: adds the third product and takes the sum out
        _mm_store_ss(&sum, _mm_add_ss(_mm_shuffle_ps(product, product, _MM_SHUFFLE(2, 2, 2, 2)), xy));
        return sum;
    }

    __m128 quad;  // 00
};

// Four packed parts without the alignment of hkVector4.
struct ShapeCenter
{
    // Copies all four parts.
    ShapeCenter& operator=(const hkVector4& a_rhs)
    {
        // packed: unaligned store, the member may not be aligned
        _mm_storeu_ps(&x, a_rhs.quad);
        return *this;
    }

    float x;  // 00
    float y;  // 04
    float z;  // 08
    float w;  // 0C
};

// The larger of two numbers.
inline float Larger(float a_lhs, float a_rhs) { return a_lhs > a_rhs ? a_lhs : a_rhs; }
// The smaller of two numbers.
inline float Smaller(float a_lhs, float a_rhs) { return a_lhs < a_rhs ? a_lhs : a_rhs; }

struct hkAabb
{
    // Half the size of the box along each axis.
    void GetHalfExtents(hkVector4& a_out) const
    {
        a_out.Sub(max, min);
        a_out.Scale(0.5f);
    }

    // The middle of the box.
    void GetCenter(hkVector4& a_out) const
    {
        a_out.Add(min, max);
        a_out.Scale(0.5f);
    }

    hkVector4 min;  // 00
    hkVector4 max;  // 10
};

struct hkTransform
{
    hkVector4 rotation[3];  // 00
    hkVector4 translation;  // 30
};
extern const hkTransform g_identityTransform325a850;  // data at 0x325a850

class hkpShape
{
public:
    virtual ~hkpShape();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual void GetAabbImpl(const hkTransform& a_localToWorld, float a_tolerance, hkAabb& a_out) const;  // 07

    std::uint64_t unk08;     // 08
    bhkShape*     userData;  // 10
};

struct hkpCollidable
{
    const hkpShape* shape;  // 00
};

class hkpWorldObject
{
public:
    virtual ~hkpWorldObject();

    // The part of the object that holds its shape.
    const hkpCollidable* GetCollidable() const { return &collidable; }

    std::uint8_t  unk08[0x18];  // 08
    hkpCollidable collidable;   // 20
};

class bhkRigidBody : public NiRefObject
{
public:
    // The wrapper of the shape the body has, or null.
    bhkShape* GetShape() const
    {
        const hkpCollidable* collidable = referencedObject ? referencedObject->GetCollidable() : nullptr;
        return collidable && collidable->shape ? collidable->shape->userData : nullptr;
    }

    hkpWorldObject* referencedObject;  // 10
};

class bhkShape : public NiRefObject
{
public:
    // Shapes come from the game's own memory manager.
    static void* operator new(std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }

    hkpShape*     referencedObject;  // 10
    void*         serializable;      // 18
    std::uint32_t unk20;             // 20
};
static_assert(sizeof(bhkShape) == 0x28, "bhkShape size");

class bhkCapsuleShape : public bhkShape
{
public:
    bhkCapsuleShape(const NiPoint3& a_vertexA, const NiPoint3& a_vertexB, float a_radius);  // callee at 0x1088a70
};

// A Havok array that starts out empty and without storage of its own.
template <class T>
struct ShapeArray : hkArray<T>
{
    // Starts empty; the flag marks storage the array does not own.
    ShapeArray()
    {
        this->_data = nullptr;
        this->_size = 0;
        this->_capacityAndFlags = 0x80000000;
    }
};

struct bhkListShapeCinfo
{
    // Starts with no shapes.
    bhkListShapeCinfo() : unk00(0) {}
    ~bhkListShapeCinfo();  // callee at 0x1069160

    std::uint32_t               unk00;    // 00
    ShapeArray<const hkpShape*> shapes;   // 08
    ShapeArray<std::uint32_t>   filters;  // 18
};

class bhkListShape : public bhkShape
{
public:
    explicit bhkListShape(const bhkListShapeCinfo& a_info);  // callee at 0x1068c80

    std::uint64_t unk28;  // 28
};
static_assert(sizeof(bhkListShape) == 0x30, "bhkListShape size");

struct CharacterCollisionCollector;

class BSBound
{
public:
    std::uint8_t unk00[0x18];  // 00
    NiPoint3     center;       // 18
    NiPoint3     extents;      // 24
};

class NiAVObject : public NiRefObject
{
public:
    static std::uint32_t Visit1068b20(NiAVObject* a_object, CharacterCollisionCollector& a_visitor);  // callee at 0x1068b20

    std::uint8_t unk10[0xD4];  // 10
    NiBound      worldBound;   // E4
};

class BSFadeNode : public NiAVObject
{
public:
    static BSBound* GetBoundExtraData(NiAVObject* a_object);  // callee at 0xff19f0
};

// The scratch array that gathers the bodies, with room asked for up front.
template <class T>
class CollectedArray : public BSScrapArray<T>
{
public:
    // Asks for room for a number of elements.
    void Reserve(std::uint32_t a_room)
    {
        BSTArrayAllocatorFunctor<BSScrapArrayAllocator> functor(this);
        this->Functionce0c10(functor, this->capacity(), a_room, sizeof(T));
    }
};

// Gathers the collision bodies below an object, and the bumper body apart from them.
struct CharacterCollisionCollector
{
    // Starts with nothing found and room for 15 bodies.
    CharacterCollisionCollector() : bumper(nullptr), unk28(false), unk29(false) { bodies.Reserve(15); }

    CollectedArray<NiPointer<bhkRigidBody>> bodies;  // 00
    NiPointer<bhkRigidBody>                 bumper;  // 20
    bool                                    unk28;   // 28
    bool                                    unk29;   // 29
};

// Joins the shape of the bumper body to a character shape; returns the shape unchanged when there is no bumper.
bhkShape* AddBumperShape(bhkRigidBody* a_bumper, bhkShape* a_shape, const ShapeCenter& a_center);  // callee at 0x1069be0
// Builds the secondary character shape stored in shapes[1].
bhkShape* CreateCharacterShape(NiPoint3& a_top, NiPoint3& a_bottom, float a_radius, float a_stepHeight, bool a_shrink);  // callee at 0x106a370
// The shared secondary character shape stored in shapes[1] when useDefaultShape is set.
extern NiPointer<bhkShape> g_defaultCharacterShape33376f0;  // data at 0x33376f0

class bhkCharacterControllerCinfo
{
public:
    virtual ~bhkCharacterControllerCinfo();  // 00
    virtual void  Slot01();
    virtual float GetKeepDistance() const;   // 02
    virtual void  Slot03();
    virtual void  Slot04();
    virtual float GetStepScale() const;      // 05

    // Works out the size, the center and the shapes of the character.
    void Init();

    static constexpr std::uint32_t kHorizontal = 1u << 0;
    static constexpr std::uint32_t kListShape = 1u << 19;
    static constexpr std::uint32_t kBumper = 1u << 30;

    // Sets or clears one flag.
    void SetFlag(std::uint32_t a_flag, bool a_set)
    {
        if (a_set) {
            flags |= a_flag;
        } else {
            flags &= ~a_flag;
        }
    }
    // Whether a flag is set.
    bool IsFlagSet(std::uint32_t a_flag) const { return (flags & a_flag) != 0; }

    // Returns shape index 0 when unk40 is non-null, otherwise shapeIndex.
    std::int32_t GetShapeIndex() const { return unk40 ? 0 : shapeIndex; }
    // The height the character can step up.
    float GetStepHeight() const { return stepHeight; }
    // The shrink option handed to CreateCharacterShape.
    bool GetShrinkConvex() const { return shrinkConvex; }
    // The shape at the current shape index.
    bhkShape* GetShape() const { return shapes[GetShapeIndex()]; }

    std::uint64_t       unk08;             // 08
    NiAVObject*         object;            // 10
    std::uint8_t        unk18[0x28];       // 18
    void*               unk40;             // 40
    std::uint64_t       unk48;             // 48
    float               stepHeight;        // 50
    float               scale;             // 54
    std::int32_t        shapeIndex;        // 58
    std::uint32_t       unk5C;             // 5C
    float               actorHeight;       // 60
    float               height;            // 64
    float               radius;            // 68
    float               initialRadius;     // 6C
    float               initialHeight;     // 70
    std::uint32_t       flags;             // 74
    std::uint64_t       unk78;             // 78
    ShapeCenter         center;            // 80
    NiPointer<bhkShape> shapes[2];         // 90
    bool                initialized;       // A0
    std::uint8_t        unkA1;             // A1
    bool                useDefaultShape;   // A2
    bool                hasBumper;         // A3
    bool                keepScaled;        // A4
    bool                shrinkConvex;      // A5
};
static_assert(offsetof(bhkCharacterControllerCinfo, stepHeight) == 0x50, "stepHeight offset");
static_assert(offsetof(bhkCharacterControllerCinfo, flags) == 0x74, "flags offset");
static_assert(offsetof(bhkCharacterControllerCinfo, center) == 0x80, "center offset");
static_assert(offsetof(bhkCharacterControllerCinfo, shapes) == 0x90, "shapes offset");
static_assert(offsetof(bhkCharacterControllerCinfo, shrinkConvex) == 0xA5, "shrinkConvex offset");
