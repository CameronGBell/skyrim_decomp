// Source exposure: mixed (the pinned image listing; community headers; CrashLogger PDB names; through the included header, sibling sources and names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// 0x81b060 CollectAvoidBoxes_81b060
// Adapted bodies: none.
#include "FreeFunction_81b060.h"

// Collects avoidance boxes around nearby combat-group members relative to the target position.
AvoidBoxList_81b060* CollectAvoidBoxes_81b060(
    const CombatGroup_81b060* a_group,
    const Actor_81b060* a_actor,
    const Vec3_81b060& a_targetPos,
    float a_extraRadius,
    AvoidBoxList_81b060* a_outBoxes,
    const Actor_81b060* a_ignoreActor)
{
    AvoidBoxList_81b060* boxes = a_outBoxes;
    const Vec3_81b060 mid = (a_targetPos + a_actor->pos54) * 0.5f;
    const float maxDistSq = ((a_targetPos - mid).LengthSq() + a_extraRadius * a_extraRadius) *
                            (g_radiusScale_81b060 * g_radiusScale_81b060);

    const std::uint32_t count = a_group->members08.QSize();
    for (std::uint32_t i = 0; i < count; ++i) {
        const ActorHandle_81b060 handle = a_group->members08.QItems()[i].handle00;
        const ActorPtr_81b060 member(handle);
        if (member && member.get() != a_ignoreActor) {
            if ((member->pos54 - mid).LengthSq() < maxDistSq) {
                if (!boxes) {
                    boxes = new AvoidBoxList_81b060;
                }
                const AvoidBox_81b060 box(member->pos54, g_avoidHalfWidth_81b060, g_avoidHalfHeight_81b060);
                boxes->AddUnchecked(box);
            }
        }
    }
    return boxes;
}
