// Source exposure: mixed (sibling sources, Fallout 4 PDB names, the pinned image listing).
// Code origin: reconstruction from the pinned image listing and the sibling body cited below; the shared intersector types are in the included header. Written from the member of the same form at 0xf30ba0.
// Adapted bodies: BoxCapsuleFindIntersect (CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/gamebryo2.2/corelibs/nicollision/niboxbv.cpp:497
// SPDX-License-Identifier: CC0-1.0
// BoxCapsuleFindIntersect: SYMBOLS(fo4-pdb) SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0); body adapted from the function named NiBoxBV_BoxCapsuleFindIntersect there. It is a static member of NiBoxBV, declared free here because the merged NiBoxBV headers do not declare it
// fTime, kBV0, kV0, kBV1, kV1, fIntrTime, kIntrPt, bCalcNormals, kNormal0, kNormal1: GUESS(low); momusdigital/fnv_decomp@2b07cb3e gives these names in its comments
// Pseudodistance, ComputeContactInformation: GUESS(low); momusdigital/fnv_decomp@2b07cb3e gives these names in its comments
// NiBoxCapsuleIntersector_f34510: GUESS(low); the class NiBoxCapsuleIntersector, suffixed because its merged headers hold the state as bytes or define the base destructor inline, and this caller needs it out of line
// boxVolume, capsuleVolume, inverseRadiusSquared, cachedPoint: GUESS(low)
#pragma once

#include "FreeFunction_f30ba0.h"

// Intersector of a box and a capsule.
class NiBoxCapsuleIntersector_f34510 : public NiIntersector_f30ba0
{
public:
    NiBoxCapsuleIntersector_f34510(const NiBoundingVolume& box, const NiBoundingVolume& capsule, float maxTime,
        float timeStep, float minDistance, std::int32_t maxIterations);  // 0xf45520

    float Pseudodistance(const NiPoint3& kV0, const NiPoint3& kV1, float fTime) override;
    void ComputeContactInformation(const NiPoint3& kV0, const NiPoint3& kV1) override;

private:
    const NiBoundingVolume* boxVolume;      // 40
    const NiBoundingVolume* capsuleVolume;  // 48
    float inverseRadiusSquared;             // 50
    NiPoint3 cachedPoint;                   // 54
};
static_assert(sizeof(NiBoxCapsuleIntersector_f34510) == 0x60, "NiBoxCapsuleIntersector size");

bool BoxCapsuleFindIntersect(float fTime, const NiBoundingVolume& kBV0, const NiPoint3& kV0, const NiBoundingVolume& kBV1,
    const NiPoint3& kV1, float& fIntrTime, NiPoint3& kIntrPt, bool bCalcNormals, NiPoint3& kNormal0,
    NiPoint3& kNormal1);  // compared: 0xf34510
