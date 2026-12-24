// Source exposure: mixed (sibling sources, CrashLogger PDB names, Fallout 4 PDB names, the pinned image listing).
// Code origin: reconstruction from the pinned image listing and the sibling body cited below; the intersector layout is read from its constructor, search routine and accessors in the image.
// Adapted bodies: BoxSphereFindIntersect (CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/gamebryo2.2/corelibs/nicollision/niboxbv.cpp:401
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_005c0000_o2_2.cpp:1002 (similar short body: Negate; that file was opened only after Negate was written, and nothing was adapted from it)
// SPDX-License-Identifier: CC0-1.0
// BoxSphereFindIntersect: SYMBOLS(fo4-pdb) SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0); body adapted from the function named NiBoxBV_BoxSphereFindIntersect there. It is a static member of NiBoxBV, declared free here because the merged NiBoxBV headers do not declare it
// fTime, kBV0, kV0, kBV1, kV1, fIntrTime, kIntrPt, bCalcNormals, kNormal0, kNormal1: GUESS(low); momusdigital/fnv_decomp@2b07cb3e gives these names in its comments
// NiPoint3: CRASHLOGGER_PDB(59818@2026.10.24)
// NiBoundingVolume: EXE_RTTI
// Test, Pseudodistance, ComputeContactInformation, Find, GetContactTime, GetContactPoint, GetContactNormal: GUESS(low); momusdigital/fnv_decomp@2b07cb3e gives these names in its comments
// NiIntersector_f30ba0, NiBoxSphereIntersector_f30ba0: GUESS(low); the classes NiIntersector and NiBoxSphereIntersector, suffixed because their merged headers hold the state as bytes or define the destructor inline, and this caller needs it out of line
// GetStatus, IntersectionStatus and its values, maxTime, timeStep, inverseTimeStep, minDistance, maxIterations, status, contactTime, contactPoint, contactNormal: GUESS(low)
// boxVolume, sphereVolume, inverseRadiusSquared, cachedPoint, MakePoint, Negate, CopyPoint: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../generated/crashlogger_pdb/types/NiPoint3.h"

class NiBoundingVolume;

inline NiPoint3 MakePoint(float x, float y, float z)
{
    NiPoint3 point;
    point.x = x;
    point.y = y;
    point.z = z;
    return point;
}

inline NiPoint3 Negate(const NiPoint3& point)
{
    return MakePoint(-point.x, -point.y, -point.z);
}

// Points are copied one coordinate at a time.
inline void CopyPoint(NiPoint3& target, const NiPoint3& source)
{
    target.x = source.x;
    target.y = source.y;
    target.z = source.z;
}

// Searches for the time at which two moving volumes first touch.
class NiIntersector_f30ba0
{
public:
    enum class IntersectionStatus : std::int32_t
    {
        kNotSearched = 0,
        kNone = 1,
        kTouching = 2,
        kOverlapping = 3
    };

    virtual ~NiIntersector_f30ba0();                                                          // 00, body 0xf436e0
    virtual void Test(const NiPoint3& kV0, const NiPoint3& kV1);                              // 01, 0xf43700
    virtual void Find(const NiPoint3& kV0, const NiPoint3& kV1);                              // 02, 0xf43710
    virtual float Pseudodistance(const NiPoint3& kV0, const NiPoint3& kV1, float fTime) = 0;  // 03
    virtual void ComputeContactInformation(const NiPoint3& kV0, const NiPoint3& kV1) = 0;     // 04

    IntersectionStatus GetStatus() const;      // 0xf43940
    float GetContactTime() const;              // 0xf43950
    const NiPoint3& GetContactPoint() const;   // 0xf43960
    const NiPoint3& GetContactNormal() const;  // 0xf43970

protected:
    float maxTime;               // 08
    float timeStep;              // 0C
    float inverseTimeStep;       // 10
    float minDistance;           // 14
    std::int32_t maxIterations;  // 18
    IntersectionStatus status;   // 1C
    float contactTime;           // 20
    NiPoint3 contactPoint;       // 24
    NiPoint3 contactNormal;      // 30
};
static_assert(sizeof(NiIntersector_f30ba0) == 0x40, "NiIntersector size");

// Intersector of a box and a sphere.
class NiBoxSphereIntersector_f30ba0 : public NiIntersector_f30ba0
{
public:
    NiBoxSphereIntersector_f30ba0(const NiBoundingVolume& box, const NiBoundingVolume& sphere, float maxTime,
        float timeStep, float minDistance, std::int32_t maxIterations);  // 0xf439b0

    float Pseudodistance(const NiPoint3& kV0, const NiPoint3& kV1, float fTime) override;
    void ComputeContactInformation(const NiPoint3& kV0, const NiPoint3& kV1) override;

private:
    const NiBoundingVolume* boxVolume;     // 40
    const NiBoundingVolume* sphereVolume;  // 48
    float inverseRadiusSquared;            // 50
    NiPoint3 cachedPoint;                  // 54
};
static_assert(sizeof(NiBoxSphereIntersector_f30ba0) == 0x60, "NiBoxSphereIntersector size");

bool BoxSphereFindIntersect(float fTime, const NiBoundingVolume& kBV0, const NiPoint3& kV0, const NiBoundingVolume& kBV1,
    const NiPoint3& kV1, float& fIntrTime, NiPoint3& kIntrPt, bool bCalcNormals, NiPoint3& kNormal0,
    NiPoint3& kNormal1);  // compared: 0xf30ba0
