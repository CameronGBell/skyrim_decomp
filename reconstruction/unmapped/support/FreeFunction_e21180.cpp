// Source exposure: mixed (pinned image listing and declarations via the included project headers).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: adapted from the merged FreeFunction_e21390 (unmapped/support/FreeFunction_e21390.cpp), checked against the pinned image listing.
// kTransform, kCachedResult, kValidBounds, box, hit, ref, reader: GUESS(low); as in FreeFunction_e21390
// Adapted bodies: FreeFunction_e21180, from FreeFunction_e21390 in unmapped/support/FreeFunction_e21390.cpp (this project)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xe21180 FreeFunction_e21180
// CI hash: 0xe21180 ?FreeFunction_e21180@@YA_NPEAVShapeDatae21f10@@AEBVGPointF@@_NPEAUHitCharacter@@@Z
#include "FreeFunction_e21180.h"

// Says whether a point lies on the shape. The limits of the shape are tested first, and the last test of an untransformed point is used again when possible; with precise unset the limits decide alone.
bool FreeFunction_e21180(ShapeDatae21f10* shape, const GPointF& point, bool precise, HitCharacter* character)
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
    PathReadere21f10 reader(shape);
    bool hit = shape->TestPaths(&reader, ref.value, point.x, point.y);
    if (character) {
        character->Remember(point.x, point.y, hit);
    }
    return hit;
}
