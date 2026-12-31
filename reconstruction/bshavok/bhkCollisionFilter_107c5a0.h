// Source exposure: mixed (the pinned image listing and its run-time type information; CommonLibSSE-NG declarations; through bshavok/hkBool.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpShape, hkpShapeContainer, hkpCollisionFilter, hkpShapeCollectionFilter, bhkCollisionFilter: EXE_RTTI STANDIN; only what these functions need is declared
// hkpShape::userData, hkpShape::type, hkpCdBody::shape, hkpCdBody::shapeKey, hkpCdBody::motion, hkpCdBody::parent, hkpShapeContainer::GetChildShape: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// hkpCdBody, hkpCollisionInput: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; only what these functions need is declared
// Material, unk00, id, GetRoot, unk20, collisionFilterInfo, Unk00, Unk01, Unk02, Unk03, Unk04, FilterInfo, GetLayer, bits, g_unk33376c8, unk08, IsChildCollisionEnabled, AreGroupsColliding: GUESS(low); offsets and sizes are from the listing
// ShapeBuffer, bytes: GUESS(low) STANDIN; only what these functions need is declared
// Bases left out: hkpShape (hkReferencedObject); hkpCollisionFilter (hkReferencedObject, hkpCollidableCollidableFilter, hkpShapeCollectionFilter, hkpRayShapeCollectionFilter, hkpRayCollidableFilter); bhkCollisionFilter (BSTSingletonSDM<...>)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bshavok/hkBool.h"

struct Material
{
    std::uint8_t unk00[0x20];  // 00
    std::int32_t id;           // 20
};

class hkpShape
{
public:
    std::uint8_t unk00[0x10];  // 00
    Material*    userData;     // 10
    std::int32_t type;         // 18
};

class hkpCdBody
{
public:
    // The outermost body.
    const hkpCdBody* GetRoot() const
    {
        const hkpCdBody* body = this;
        while (body->parent) {
            body = body->parent;
        }
        return body;
    }

    const hkpShape*  shape;                // 00
    std::uint32_t    shapeKey;             // 08
    const void*      motion;               // 10
    const hkpCdBody* parent;               // 18
    std::uint8_t     unk20[0xC];           // 20
    std::uint32_t    collisionFilterInfo;  // 2C
};

struct hkpCollisionInput;

struct ShapeBuffer
{
    alignas(16) std::uint8_t bytes[0x200];  // 000
};

class hkpShapeContainer
{
public:
    virtual void Unk00();
    virtual void Unk01();
    virtual void Unk02();
    virtual void Unk03();
    virtual void Unk04();
    virtual const hkpShape* GetChildShape(std::uint32_t a_key, ShapeBuffer& a_buffer) const;
};

// The group of a body and what it collides with.
struct FilterInfo
{
    explicit FilterInfo(std::uint32_t a_bits) : bits(a_bits) {}

    // The layer is in the lowest seven bits.
    std::uint32_t GetLayer() const { return bits & 0x7F; }

    std::uint32_t bits;  // 0
};

extern std::int32_t g_unk33376c8;

class hkpCollisionFilter
{
public:
    virtual ~hkpCollisionFilter();

    std::uint8_t unk08[0x10];  // 08
};

class hkpShapeCollectionFilter
{
public:
    virtual void   Unk00();
    virtual hkBool IsChildCollisionEnabled(const hkpCollisionInput& a_input, const hkpCdBody& a_body, const hkpCdBody& a_collectionBody, const hkpShapeContainer& a_container, std::uint32_t a_key) const = 0;
};

class bhkCollisionFilter : public hkpCollisionFilter, public hkpShapeCollectionFilter
{
public:
    hkBool IsChildCollisionEnabled(const hkpCollisionInput& a_input, const hkpCdBody& a_body, const hkpCdBody& a_collectionBody, const hkpShapeContainer& a_container, std::uint32_t a_key) const override;
    bool   AreGroupsColliding(std::uint32_t a_infoA, std::uint32_t a_infoB) const;  // callee at 0x107c870
};
