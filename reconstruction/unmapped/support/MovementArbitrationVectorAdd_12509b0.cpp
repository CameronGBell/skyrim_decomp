// Source exposure: mixed (names and declarations from the sibling decompilation; gamebryo/niparticle/NiPSysDragFieldModifier_fab9d0.h, unmapped/support/FreeFunction_120e310.h, labelled there; the pinned image listing and its run-time type information).
// Code origin: written from the pinned image listing, except the bodies listed under Adapted bodies.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: MovementArbitrationVectorAdd::Arbitrate, from src/f4staging/f4blk_142560000_a_f2.cpp (0x14256a320) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142560000_a_f2.cpp:8
// Recipe: reconstruction/recipes/o2-fpfast-reconstruction.json
// 0x12509b0 MovementArbitrationVectorAdd::Arbitrate
// CI hash: 0x12509b0 ?Arbitrate@MovementArbitrationVectorAdd@@UEAA_NAEAVWeightedModifierVisitor_12509b0@@AEAUMovementVector_12509b0@@@Z
#include "MovementArbitrationVectorAdd_12509b0.h"

// Adds up the weighted movements and writes the angles and speed of the sum; when the sum equals the values in g_unk331c458 to g_unk331c460, hands over to the other function.
bool MovementArbitrationVectorAdd::Arbitrate(WeightedModifierVisitor_12509b0& aVisitor, MovementVector_12509b0& aRetValue)
{
    Point_12509b0 sum;
    WeightedModifier_12509b0 modifier;
    if (aVisitor.GetFirst(modifier)) {
        do {
            if (modifier.fWeight != 0.0f) {
                const bool hasSpeed = modifier.Value.fSpeed > 0.0f;
                Vec3_120e310 direction = {0.0f, 0.0f, 0.0f};
                Vec3_120e310 delta;
                if (hasSpeed) {
                    Function120e310(&modifier.Value.angles, &direction);
                    delta.x00 = direction.x00 * modifier.Value.fSpeed;
                    delta.y04 = direction.y04 * modifier.Value.fSpeed;
                    delta.z08 = direction.z08 * modifier.Value.fSpeed;
                } else {
                    delta.x00 = g_unk331c458;
                    delta.y04 = g_unk331c45c;
                    delta.z08 = g_unk331c460;
                }
                sum.x += delta.x00;
                sum.y += delta.y04;
                sum.z += delta.z08;
            }
        } while (aVisitor.GetNext(modifier));
    }
    if (sum.x == g_unk331c458 && sum.y == g_unk331c45c && sum.z == g_unk331c460) {
        return Function1250bf0(aVisitor, aRetValue);
    }
    const float horizontal = sum.y * sum.y + sum.x * sum.x;
    aRetValue.angles.x = -atan2f(sum.z, sqrtf(horizontal));
    aRetValue.angles.y = 0.0f;
    aRetValue.angles.z = atan2f(sum.x, sum.y);
    aRetValue.fSpeed = sqrtf(sum.z * sum.z + horizontal);
    return true;
}
