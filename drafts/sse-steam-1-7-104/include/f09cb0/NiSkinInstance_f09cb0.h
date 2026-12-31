// Source exposure: mixed (binary-analysis of the pinned image; community headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiSkinInstance, NiSkinData, NiSkinData::BoneData, NiAVObject, NiPoint3, NiMatrix3, NiTransform, NiBound, skinData, skinPartition, rootParent, bones, boneWorldTransforms, rootParentToSkin, boneData, skinToBone, bound, boneVertData, verts, world, rotate, translate, scale, entry, center, radius, x, y, z: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// NiBound::Merge, NiTransform::Invert, g_zeroPoint331c458: as in the merged gamebryo/nimain/NiBound_efeca0.h, NiTransform_6bdfd0.h and NiPoint3_331c458.h, labelled there
// NiSkinInstance::Functionf09cb0, NiBound::SetTransformed, NiBound::SetTransformedInline, NiBound::Move, radiusBits, inverse, a_bound, a_transform, a_rhs, a_point, a_scale, a_dest, a_x, a_y, a_z, unk00: GUESS(low)
#pragma once
#include <cstddef>
#include <cstdint>

// A point or a direction.
struct NiPoint3
{
    // The origin.
    NiPoint3() : x(0.0f), y(0.0f), z(0.0f) {}
    NiPoint3(float a_x, float a_y, float a_z) : x(a_x), y(a_y), z(a_z) {}
    NiPoint3(const NiPoint3& a_rhs) : x(a_rhs.x), y(a_rhs.y), z(a_rhs.z) {}

    NiPoint3& operator=(const NiPoint3& a_rhs)
    {
        x = a_rhs.x;
        y = a_rhs.y;
        z = a_rhs.z;
        return *this;
    }

    NiPoint3 operator*(float a_scale) const { return NiPoint3(x * a_scale, y * a_scale, z * a_scale); }

    NiPoint3& operator+=(const NiPoint3& a_rhs)
    {
        x += a_rhs.x;
        y += a_rhs.y;
        z += a_rhs.z;
        return *this;
    }

    float x;  // 00
    float y;  // 04
    float z;  // 08
};

extern const NiPoint3 g_zeroPoint331c458;  // data at 0x331c458

struct NiMatrix3
{
    NiPoint3 operator*(const NiPoint3& a_point) const
    {
        return NiPoint3(
            entry[0][0] * a_point.x + entry[0][1] * a_point.y + entry[0][2] * a_point.z,
            entry[1][0] * a_point.x + entry[1][1] * a_point.y + entry[1][2] * a_point.z,
            entry[2][0] * a_point.x + entry[2][1] * a_point.y + entry[2][2] * a_point.z);
    }

    float entry[3][3];  // 00
};

class NiTransform
{
public:
    NiTransform operator*(const NiTransform& a_rhs) const;  // callee at 0x3059a0
    void Invert(NiTransform& a_dest) const;                 // callee at 0x6bdfd0

    NiMatrix3 rotate;     // 00
    NiPoint3  translate;  // 24
    float     scale;      // 30
};

class NiBound
{
public:
    NiBound() : center(g_zeroPoint331c458), radiusBits(0) {}

    // Makes this the sphere a_bound, moved by a_transform. The function below does the same out of line.
    void SetTransformedInline(const NiBound& a_bound, const NiTransform& a_transform)
    {
        center = (a_transform.rotate * a_bound.center) * a_transform.scale;
        center += a_transform.translate;
        radius = a_bound.radius * a_transform.scale;
    }

    void SetTransformed(const NiBound& a_bound, const NiTransform& a_transform);  // callee at 0xefcf20
    // Moves this sphere by a copy of a_transform.
    void Move(const NiTransform& a_transform)
    {
        const NiTransform transform(a_transform);
        SetTransformedInline(*this, transform);
    }

    void Merge(const NiBound* a_bound);  // callee at 0xefeca0

    NiPoint3 center;  // 00

    // guess: the radius of a new sphere is cleared as a whole number
    union
    {
        float        radius;      // 0C
        std::int32_t radiusBits;  // 0C
    };
};
static_assert(sizeof(NiBound) == 0x10, "NiBound size");

class NiAVObject
{
public:
    std::uint8_t unk00[0x7C];
    NiTransform  world;  // 7C
};
static_assert(offsetof(NiAVObject, world) == 0x7C, "NiAVObject::world");

class NiSkinData
{
public:
    struct BoneData
    {
        NiTransform   skinToBone;    // 00
        NiBound       bound;         // 34
        void*         boneVertData;  // 48
        std::uint64_t verts;         // 50
    };

    std::uint8_t  unk00[0x10];
    void*         skinPartition;     // 10
    NiTransform   rootParentToSkin;  // 18
    BoneData*     boneData;          // 50
    std::uint32_t bones;             // 58
};
static_assert(sizeof(NiSkinData::BoneData) == 0x58, "NiSkinData::BoneData size");
static_assert(offsetof(NiSkinData, boneData) == 0x50, "NiSkinData::boneData");

class NiSkinInstance
{
public:
    void Functionf09cb0(NiBound* a_bound) const;  // drafted, not matched: 0xf09cb0

    std::uint8_t   unk00[0x10];
    NiSkinData*    skinData;              // 10
    void*          skinPartition;         // 18
    NiAVObject*    rootParent;            // 20
    NiAVObject**   bones;                 // 28
    NiTransform**  boneWorldTransforms;   // 30
};
static_assert(offsetof(NiSkinInstance, boneWorldTransforms) == 0x30, "NiSkinInstance::boneWorldTransforms");
