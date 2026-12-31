// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original; the pinned image listing and CrashLogger PDB layout only
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpConvexShape, hkpSphereShape, hkpSphereShape::ctor, userData, type, radius: CRASHLOGGER_PDB(59818@2026.10.24)
// hkpShape, hkpSphereRepShape, hkpSphere, GetNumCollisionSpheresImpl, GetCollisionSpheresImpl, GetCentreImpl: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// CastRayImpl, CastRayWithCollectorImpl, a_input, a_output, a_cdBody, a_collector: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Unk03 to Unk07, Unk0A to Unk11: GUESS(low); virtual slot placeholders
#pragma once

#include <cstdint>

#include "hkReferencedObject.h"

class hkpSphere;
class hkVector4;
class hkpRayHitCollector;
struct hkBool;
struct hkpCdBody;
struct hkpShapeRayCastInput;
struct hkpShapeRayCastOutput;

class hkpShape : public hkReferencedObject
{
public:
    // Set up the reference count and type of a new shape.
    explicit hkpShape(std::uint32_t a_type)
    {
        memSizeAndFlags = 0xFFFF;
        referenceCount = 1;
        userData = 0;
        type = a_type;
    }
    ~hkpShape() override;
    virtual void Unk03();
    virtual void Unk04();
    virtual void Unk05();
    virtual void Unk06();
    virtual void Unk07();
    virtual hkBool CastRayImpl(const hkpShapeRayCastInput& a_input, hkpShapeRayCastOutput& a_output) const;                            // 08
    virtual void CastRayWithCollectorImpl(const hkpShapeRayCastInput& a_input, const hkpCdBody& a_cdBody, hkpRayHitCollector& a_collector) const;  // 09
    virtual void Unk0A();

    std::uint64_t userData;  // 10
    std::uint32_t type;      // 18
};
static_assert(sizeof(hkpShape) == 0x20, "hkpShape size");

class hkpSphereRepShape : public hkpShape
{
public:
    // Forward the shape type to the shared shape constructor.
    explicit hkpSphereRepShape(std::uint32_t a_type) : hkpShape(a_type) {}
    virtual std::int32_t GetNumCollisionSpheresImpl() = 0;
    virtual const hkpSphere* GetCollisionSpheresImpl(hkpSphere* a_buffer) = 0;
};

class hkpConvexShape : public hkpSphereRepShape
{
public:
    // Initialize the common shape and store the convex radius.
    hkpConvexShape(std::uint32_t a_type, float a_radius)
        : hkpSphereRepShape(a_type), radius(a_radius) {}
    ~hkpConvexShape() override;
    virtual void GetCentreImpl(hkVector4& a_centre) = 0;
    virtual void Unk0E() = 0;
    virtual void Unk0F() = 0;
    virtual std::uint32_t Unk10();
    virtual void Unk11();

    float radius;  // 20
};
static_assert(sizeof(hkpConvexShape) == 0x28, "hkpConvexShape size");

class hkpSphereShape : public hkpConvexShape
{
public:
    hkpSphereShape(float a_radius);
    ~hkpSphereShape() override;
    std::int32_t GetNumCollisionSpheresImpl() override;
    const hkpSphere* GetCollisionSpheresImpl(hkpSphere* a_buffer) override;
    void GetCentreImpl(hkVector4& a_centre) override;
    void Unk0E() override;
    void Unk0F() override;
    void Unk11() override;
};
static_assert(sizeof(hkpSphereShape) == 0x28, "hkpSphereShape size");
