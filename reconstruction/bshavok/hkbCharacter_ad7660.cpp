// Source exposure: mixed (the pinned image listing and its run-time type information; through the included headers, community declarations, CrashLogger PDB names and the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// 0xad7660 hkbCharacter::Unk_03
// Adapted bodies: none
// a_bodies, a_excludeSelf, a_charactersOnly, collector, hit, collidable, body, character, kCharacterProperty, kTolerance: GUESS(low)
#include "hkbCharacter_ad7660.h"

namespace
{
    // The property under which a body names its character.
    constexpr std::uint32_t kCharacterProperty = 0x1400;
    // The tolerance of the query; the distance that it is given is shortened by as much.
    constexpr float kTolerance = 0.001f;
}

// Adds to a_bodies every body of the world near the point, without this character or without other things than characters when asked.
void hkbCharacter::Unk_03(const hkVector4& a_position, float a_distance, hkpWorld* a_world, ContainerArray<hkpWorldObject*>& a_bodies,
    std::int32_t a_filterInfo, bool a_excludeSelf, bool a_charactersOnly)
{
    AddTimerCommand(g_timerNearbyBodies19c0fe0);
    hkpAllCdPointCollector collector;
    a_world->MarkForWrite();
    Functionafbeb0(a_world, a_filterInfo, a_position, kTolerance, a_distance - kTolerance, collector);

    for (const hkpRootCdPoint* hit = collector.hits.elements; hit != collector.hits.elements + collector.hits.size; ++hit) {
        const hkpCollidable* const collidable = hit->rootCollidableB;
        if (collidable->type == hkpCollidable::kEntity) {
            hkpWorldObject* const body = const_cast<hkpWorldObject*>(collidable->GetOwner());
            if (a_excludeSelf || a_charactersOnly) {
                const hkpPropertyValue character = body->GetProperty(kCharacterProperty);
                if (a_excludeSelf && character.pointer == this) {
                    continue;
                }
                if (a_charactersOnly && !character.pointer) {
                    continue;
                }
            }
            a_bodies.PushBack(body);
        }
    }

    a_world->UnmarkForWrite();
    AddTimerCommand(g_timerEnd);
}
