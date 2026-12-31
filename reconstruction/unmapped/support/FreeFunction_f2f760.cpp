// Source exposure: mixed (pinned image listing and sibling, symbol and CrashLogger declarations through FreeFunction_f30ba0.h).
// Code origin: reconstruction from the pinned image listing with the intersector layout and parameters from FreeFunction_f34510.h and .cpp.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0xf2f760 Functionf2f760
// CI hash: 0xf2f760 ?Functionf2f760@@YA_NMAEBUBoxVolume@BoxTest_f2f760@@AEBUNiPoint3@@AEBUCapsuleVolume@2@1@Z
#include "FreeFunction_f2f760.h"

using namespace BoxTest_f2f760;

// Test for contact during the time interval, accepting an enclosed origin immediately.
bool Functionf2f760(float time, const BoxVolume& box, const NiPoint3& boxVelocity,
    const CapsuleVolume& capsule, const NiPoint3& capsuleVelocity)
{
    if (box.Inside(capsule.origin)) {
        return true;
    }

    using Status = NiIntersector_f30ba0::IntersectionStatus;
    BoxCapsuleTest test(box, capsule, time, 0.001f, 0.0001f, 32);
    test.Test(boxVelocity, capsuleVelocity);
    return test.GetStatus() == Status::kOverlapping || test.GetStatus() == Status::kTouching;
}
