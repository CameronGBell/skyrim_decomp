// Source exposure: mixed (pinned image listing and declarations via the included project headers).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from the pinned image listing.
// FreeFunction_e21390, TransformRef, HitShapeBase, HitShape, HitPath, HitTransform, HitCharacter, HitBounds: GUESS(medium) STANDIN; cached test against a point and path iterator
// Set, GetBounds, Contains, TestPaths, GetTransform, Matches, Remember, Update, Transform, Release, left, right, top, bottom, bounds, flags, shape, kValidBounds, kTransform, kCachedResult: GUESS(low); checks and argument roles
// data, limit, position, bit, state, scale, value: GUESS(low); path constructor reads packed coordinates and handles a missing buffer
// Slot00 to Slot04, unk*, box, character, hit, other, owner, precise, ref, result, transform: GUESS(low)
// GPointF, x, y: from GRectF.h, labelled there
#pragma once

#include "../../thirdparty/scaleform/GRectF.h"
#include <cstddef>

struct HitBounds
{
    float left;
    float top;
    float right;
    float bottom;

    // Set the four edges together.
    inline void Set(float x1, float y1, float x2, float y2)
    {
        left = x1;
        top = y1;
        right = x2;
        bottom = y2;
    }

    // Copy the four limits.
    inline HitBounds& operator=(const HitBounds& other)
    {
        Set(other.left, other.top, other.right, other.bottom);
        return *this;
    }

    // Accept the edges as well as the interior.
    inline bool Contains(const GPointF& point) const
    {
        return point.x <= right && point.x >= left && point.y <= bottom && point.y >= top;
    }
};

struct HitTransform
{
    void Update();  // 0xdedb80
    HitBounds Transform(const HitBounds& bounds);  // 0xdeda30
    void Release();  // 0xcf3270
};

struct TransformRef
{
    HitTransform* value;

    // Drop the transform reference after the test.
    inline ~TransformRef()
    {
        if (value) {
            value->Release();
        }
    }
};

struct HitCharacter
{
    unsigned char unk00[0x8C];
    float x;
    float y;
    unsigned short unk94;
    unsigned short flags;
    HitTransform* GetTransform(float scale);  // 0xd31ec0
    bool Matches(float x, float y);  // 0xd313e0
    void Remember(float x, float y, bool hit);  // 0xd37710
};

// What every kind of shape has: its virtual functions, its limits and a byte of flags.
struct HitShapeBase
{
    virtual void Slot00();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void GetBounds(HitBounds* result);
    HitBounds bounds;
    unsigned char unk18[0x20];
    unsigned char flags;
};
static_assert(offsetof(HitShapeBase, flags) == 0x38, "shape flags");
static_assert(sizeof(HitShapeBase) == 0x40, "shape base size");

struct HitShape;
struct HitPath
{
    explicit HitPath(HitShape* owner);  // 0xe24b00
    HitShape* shape;
    const unsigned char* data;  // 08
    std::size_t limit;          // 10
    std::size_t position;       // 18
    unsigned bit;               // 20
    unsigned unk24;
    unsigned unk28;
    unsigned unk2C;
    unsigned unk30;
    unsigned char state;        // 34
    unsigned long long unk38;
    unsigned long long unk40;
    unsigned long long unk48;
    unsigned unk50;
    unsigned unk54;
    unsigned unk58;
    unsigned unk5C;
    unsigned long long unk60;
    unsigned char unk68[0x18];
    float scale;                // 80
    unsigned char flags;        // 84
};

struct HitShape : HitShapeBase
{
    const unsigned char* data;  // 40
    bool TestPaths(HitPath* path, HitTransform* transform, float x, float y);  // 0xe227b0
};
static_assert(offsetof(HitShape, data) == 0x40, "shape data");
bool FreeFunction_e21390(HitShape* shape, const GPointF& point, bool precise, HitCharacter* character);
