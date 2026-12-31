// Source exposure: mixed (pinned image listing and declarations via the included project headers).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xe21390 FreeFunction_e21390
// CI hash: 0xe21390 ?FreeFunction_e21390@@YA_NPEAUHitShape@@AEBVGPointF@@_NPEAUHitCharacter@@@Z
#include "FreeFunction_e21390.h"

// Test the shape bounds first and reuse the last untransformed point test when possible.
bool FreeFunction_e21390(HitShape* shape, const GPointF& point, bool precise, HitCharacter* character)
{
    constexpr unsigned kTransform = 1;
    constexpr unsigned kCachedResult = 8;
    constexpr unsigned kValidBounds = 16;
    TransformRef ref{};
    if (character && (character->flags & kTransform)) {
        ref.value = character->GetTransform(1.0f);
        if (ref.value) {
            ref.value->Update();
        }
    }
    HitBounds box;
    box = shape->bounds;
    if (!(shape->flags & kValidBounds)) {
        shape->GetBounds(&box);
    }
    if (ref.value) {
        box = ref.value->Transform(box);
    }
    if (!box.Contains(point)) {
        return false;
    }
    if (!precise) {
        return true;
    }
    if (character && !ref.value && character->Matches(point.x, point.y)) {
        return (character->flags & kCachedResult) != 0;
    }
    HitPath path(shape);
    bool hit = shape->TestPaths(&path, ref.value, point.x, point.y);
    if (character) {
        character->Remember(point.x, point.y, hit);
    }
    return hit;
}
