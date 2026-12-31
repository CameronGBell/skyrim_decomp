// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names and layouts; the public Fallout 4, Fallout 3 and New Vegas sibling decompilations; merged neighbour units; through hkpCdBody_b3fce0.h and hkMonitorStream_b413f0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing; the vector helpers named under "Adapted bodies" follow bshavok/hkpMouseSpringAction_b99e20.h added in this PR.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// 0xb994e0 hkpCharacterRigidBody::GetGround
// CI hash: 0xb994e0 ?GetGround@hkpCharacterRigidBody@@UEBAXAEBU?$hkArray@USupportInfo@@@@UhkBool@@AEAUhkpSurfaceInfo@@@Z
// kDynamicDistanceExcess, count, support, type, inverseCount: GUESS(low)
// Adapted bodies: none; the helpers are declared in the header.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141a70000_2_o2_mhkdisableimplicitsimdrealfloatconversion-hkdisablemathconstructors.cpp:15 (similar body: hknpCharacterRigidBody::getGround, CC0-1.0; read after the first draft to check its structure)
#include "hkpCharacterRigidBody_b994e0.h"

namespace
{
    // The distance reported for ground that can be pushed around.
    constexpr float kDynamicDistanceExcess = 0.01f;
}

// Sums up the points that carry the character as one ground: the direction of all normals together, and the average velocity
// and distance. Bodies that move freely add their velocity only when a_useDynamicVelocity is set.
void hkpCharacterRigidBody::GetGround(const hkArray<SupportInfo>& a_supports, hkBool a_useDynamicVelocity, hkpSurfaceInfo& a_ground) const
{
    hkMonitorStream::GetInstance().AddTimerEvent(g_timerGetGround);

    a_ground.surfaceVelocity.quad = _mm_setzero_ps();  // clears all lanes at once
    a_ground.surfaceNormal.quad = _mm_setzero_ps();  // clears all lanes at once
    a_ground.surfaceDistanceExcess = 0.0f;
    a_ground.surfaceIsDynamic = false;

    const std::int32_t count = a_supports._size;
    for (std::int32_t i = 0; i < count; i++) {
        const SupportInfo& support = a_supports._data[i];
        Add(a_ground.surfaceNormal, support.contact.separatingNormal);
        a_ground.surfaceDistanceExcess += support.GetDistance();

        const hkpMotion_b994e0::MotionType type = support.GetBody()->motion.GetType();
        if (type == hkpMotion_b994e0::kKeyframed) {
            Add(a_ground.surfaceVelocity, support.GetBody()->motion.GetPointVelocity(support.contact.position));
        } else if (type != hkpMotion_b994e0::kFixed) {
            a_ground.surfaceIsDynamic = true;
            if (a_useDynamicVelocity) {
                Add(a_ground.surfaceVelocity, support.GetBody()->motion.GetPointVelocity(support.contact.position));
            }
        }
    }

    Normalize3(a_ground.surfaceNormal);

    // NOTE: original bug, without any point this divides by zero.
    const float inverseCount = 1.0f / static_cast<float>(count);
    Scale(a_ground.surfaceVelocity, inverseCount);
    a_ground.surfaceDistanceExcess *= inverseCount;
    if (a_ground.surfaceIsDynamic) {
        a_ground.surfaceDistanceExcess = kDynamicDistanceExcess;
    } else {
        a_ground.surfaceDistanceExcess -= hardSupportDistance;
    }

    hkMonitorStream::GetInstance().AddTimerEvent(g_timerEnd);
}
