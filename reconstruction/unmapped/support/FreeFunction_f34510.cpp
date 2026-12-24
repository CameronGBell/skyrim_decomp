// Source exposure: mixed (sibling sources, the pinned image listing).
// Code origin: reconstruction from the pinned image listing and the sibling body cited below. Written from the member of the same form at 0xf30ba0.
// Adapted bodies: BoxCapsuleFindIntersect (CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/gamebryo2.2/corelibs/nicollision/niboxbv.cpp:497
// SPDX-License-Identifier: CC0-1.0
// 0xf34510 BoxCapsuleFindIntersect
// CI hash: 0xf34510 ?BoxCapsuleFindIntersect@@YA_NMAEBVNiBoundingVolume@@AEBUNiPoint3@@01AEAMAEAU2@_N33@Z
#include "FreeFunction_f34510.h"

// Finds when a moving box and a moving capsule first touch within fTime; reports whether they do, with the contact point and, on request, both contact normals.
bool BoxCapsuleFindIntersect(float fTime, const NiBoundingVolume& kBV0, const NiPoint3& kV0, const NiBoundingVolume& kBV1,
    const NiPoint3& kV1, float& fIntrTime, NiPoint3& kIntrPt, bool bCalcNormals, NiPoint3& kNormal0, NiPoint3& kNormal1)
{
    using Status = NiIntersector_f30ba0::IntersectionStatus;

    NiBoxCapsuleIntersector_f34510 kIntersector(kBV0, kBV1, fTime, 0.001f, 0.0001f, 32);
    kIntersector.Find(kV0, kV1);
    fIntrTime = kIntersector.GetContactTime();

    if (kIntersector.GetStatus() != Status::kOverlapping && kIntersector.GetStatus() != Status::kTouching) {
        return false;
    }

    CopyPoint(kIntrPt, kIntersector.GetContactPoint());
    if (bCalcNormals) {
        CopyPoint(kNormal0, kIntersector.GetContactNormal());
        CopyPoint(kNormal1, Negate(kNormal0));
    }
    return true;
}
