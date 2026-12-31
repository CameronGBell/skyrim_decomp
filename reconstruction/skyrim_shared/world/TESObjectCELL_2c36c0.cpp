// Source exposure: mixed (pinned local image and the declarations included via TESObjectCELL_2c1be0.h).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction.
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// 0x2c36c0 TESObjectCELL_2c36c0::AdjustGroundPoint
// Adapted bodies: none
// CI hash: 0x2c36c0 ?AdjustGroundPoint@TESObjectCELL_2c36c0@@QEAAXAEAUPoint2c36c0@@0@Z
#include "TESObjectCELL_2c36c0.h"

// Select a reference position, then raise exterior points to the higher of land and water.
void TESObjectCELL_2c36c0::AdjustGroundPoint(Point2c36c0& point, Point2c36c0& rotation)
{
    lock.Lock();
    TESObjectREFR* third = nullptr;
    TESObjectREFR* second = nullptr;
    TESObjectREFR* first = nullptr;
    TESObjectREFR* fourth = nullptr;
    TESObjectREFR* fifth = nullptr;
    bool skip = false;
    references.ForEach<const Visitor2c36c0>({ first, this, third, second, skip, point, fourth, fifth });
    lock.Unlock();
    if (first) {
        point = first->data.location;
        rotation = first->data.angle;
    } else if (second) {
        point = second->data.location;
        rotation = second->data.angle;
    } else if (third) {
        point = third->data.location;
    } else if (!skip) {
        if (fourth) {
            point = fourth->data.location;
        } else if (fifth) {
            point = fifth->data.location;
        }
    }
    if (!(flags & 1)) {
        if (auto land = GetLand()) {
            float level = 0.0f;
            land->Query(point, level);
            const float height = WaterLevel();
            if (level < height) {
                level = height;
            }
            if (level > point.z) {
                point.z = level;
            }
        }
    }
}
