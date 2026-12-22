// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x858db0 CombatTargetLocationSearch::ctor
// CI hash: 0x858db0 ??0CombatTargetLocationSearch@@QEAA@PEAUCombatSearchActor@@0M@Z
// Adapted bodies: none.
#include "CombatTargetLocationSearch_858db0.h"

// Set up a location search with the actor handles and the larger of two scaled bounds.
CombatTargetLocationSearch::CombatTargetLocationSearch(
    CombatSearchActor* owner, CombatSearchActor* target, float distance)
    : context(nullptr),
      x(g_combatSearchOrigin.x), y(g_combatSearchOrigin.y), z(g_combatSearchOrigin.z),
      range(distance), flags(0), index(-1), current(nullptr)
{
    const float radiusScale = g_combatSearchRadiusScale;
    const float radius = radiusScale * (owner->CombatSearchRadius() * g_combatSearchDiameter);
    const float heightScale = g_combatSearchHeightScale;
    const float height = heightScale * owner->CombatSearchHeight();
    extent = height > radius ? height : radius;

    ownerHandle = owner->CombatSearchHandle();
    targetHandle = target->CombatSearchHandle();
    targetId = target->formId;
}
