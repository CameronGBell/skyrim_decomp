// Source exposure: mixed (Fallout 4 sibling f4_decomp, named for a resemblance only; the pinned image listing and its run-time type information; through the included headers, CommonLibSSE-NG declarations, CrashLogger PDB names and the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xb18700 hkbSenseHandleModifier::Functionb18700
// CI hash: 0xb18700 ?Functionb18700@hkbSenseHandleModifier@@QEAAXAEBUhkVector4@@MMAEBVhkbContext@@@Z
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// Recipe reason: Havok was built with the older compiler and without exception handling.
// Adapted bodies: none
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142310000_4_o2.cpp:560 resembles GetText (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// CollectFrames, GetText, a_string, a_body, local, collector, body, character, ragdoll, closest: GUESS(low)
#include "hkbSenseHandleModifier_b18700.h"

namespace
{
    // The text of a string without the flag in its lowest bit.
    inline char* GetText(const hkStringPtr& a_string)
    {
        return reinterpret_cast<char*>(reinterpret_cast<std::uintptr_t>(a_string._data) & ~static_cast<std::uintptr_t>(1));
    }

    // Shows the collector the frames of a body that lie near a point of the world.
    inline void CollectFrames(hkbClosestLocalFrameCollector& a_collector, hkpRigidBody* a_body, const hkVector4& a_position, float a_maxDistance)
    {
        hkVector4 local;
        SetTransformedInversePosition(local, a_body->transform, a_position);
        if (a_body->localFrame) {
            a_collector.Functionb27b50(a_body);
            a_body->localFrame->GetNearbyFrames(local, a_maxDistance, a_collector);
        }
    }
}

// Looks for the frame nearest to the position on the body that the handle names, or on all bodies of its character, and keeps what it finds.
void hkbSenseHandleModifier::Functionb18700(const hkVector4& a_position, float a_minDistance, float a_maxDistance, const hkbContext& a_context)
{
    if (unkA8._ptr && unkA8._ptr->unk10 && unkA8._ptr->unk10->Function0C()) {
        hkbClosestLocalFrameCollector collector(GetText(unkB0));
        collector.Functionb27b90(a_minDistance);
        collector.Functionb27ba0(unkA8._ptr->unk10->Function0C());
        hkpRigidBody* const body = unkA8._ptr->unk18;
        if (body) {
            hkbCharacter* const character = unkA8._ptr->unk20;
            if (!character) {
                CollectFrames(collector, body, a_position, a_maxDistance);
            } else {
                // NOTE: original does not test for a character without a ragdoll.
                const hkaRagdollInstance* const ragdoll = character->GetRagdoll();
                for (std::int32_t i = 0; i < ragdoll->rigidBodies._size; ++i) {
                    CollectFrames(collector, static_cast<hkpRigidBody*>(ragdoll->rigidBodies._data[i]), a_position, a_maxDistance);
                }
            }
        } else {
            considerHandle(a_position, a_maxDistance, unkA8._ptr->unk20, collector);
        }
        const hkbHandle& closest = collector.unk10;
        if (closest.unk10) {
            unk50.unk10 = closest.unk10;
            unk50.unk18 = closest.unk18;
            unk50.unk20 = closest.unk20;
            unk50.unk28 = closest.unk28;
            unkC8 = collector.unk40;
        }
    }
}
