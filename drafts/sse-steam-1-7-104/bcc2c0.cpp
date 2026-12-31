// Near miss: 81.93% | register-schedule
// Source exposure: mixed (the pinned image listing; the executable's run-time type information; community declarations, sibling names and merged stand-ins through the included headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xbcc2c0 BShkbAnimationGraph::Functionbcc2c0
// Adapted bodies: none known
#include "include/bcc2c0/BShkbAnimationGraph_bcc2c0.h"

// guess: picks how many bones to animate. With the distance steps, the camera's distance from the root picks a step;
// otherwise a character whose first bone has left the root's bound gets one bone.
std::uint16_t BShkbAnimationGraph::Functionbcc2c0(const NiPoint3* a_cameraPosition, bool a_useDistance, bool* a_usedDistance, std::uint16_t a_wanted)
{
    const std::int32_t skeletonBones = characterInstance.setup->animationSkeleton->boneCount;
    const std::uint16_t boneCount = static_cast<std::uint16_t>(boneNodes.size());
    const std::uint16_t wanted = a_wanted < boneCount ? a_wanted : boneCount;
    std::uint16_t result = wanted;
    *a_usedDistance = false;
    if (rootNode && a_useDistance) {
        *a_usedDistance = true;
        const std::uint16_t skeletonLimit = static_cast<std::uint16_t>(skeletonBones);
        result = skeletonLimit < boneCount ? skeletonLimit : boneCount;
        if (a_cameraPosition) {
            const float scale = kLodDistanceScale20c5a70 / rootNode->local.scale;
            const float dx = rootNode->world.translate.x - a_cameraPosition->x;
            const float dy = rootNode->world.translate.y - a_cameraPosition->y;
            const float distance = (dx * dx + dy * dy) * (scale * scale);
            for (std::uint32_t i = 0; i < lodSteps.size(); ++i) {
                const LodStep_bcc2c0& step = lodSteps[i];
                if (!(distance > step.maxDistance)) {
                    break;
                }
                result = step.lod > wanted ? step.lod : wanted;
                *a_usedDistance = step.flag;
            }
        }
    } else if (wanted == 0 && rootNode && boneNodes.size() > 0) {
        const BoneNodeEntry& first = boneNodes[0];
        if (first.node) {
            const NiTransform* transform;
            if (first.index >= 0) {
                const BoneSlot_bcc2c0& slot = first.node->slots[first.index];
                transform = slot.override ? &slot.override->world : &slot.transform;
            } else {
                transform = &first.node->world;
            }
            const NiPoint3& center = rootNode->worldBound.center;
            const float dx = transform->translate.x - center.x;
            const float dy = transform->translate.y - center.y;
            const float dz = transform->translate.z - center.z;
            const float radius = rootNode->worldBound.radius;
            if (dx * dx + dy * dy + dz * dz > radius * radius) {
                result = 1;
            }
        }
    }
    return result;
}
