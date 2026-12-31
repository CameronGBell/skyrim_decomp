// Source exposure: mixed (the pinned image listing and its run-time type information; CommonLibSSE-NG declarations; through hkpCdBody_b3fce0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xb17b70 hkbSenseHandleModifier::Modify
// CI hash: 0xb17b70 ?Modify@hkbSenseHandleModifier@@QEAAXAEBVhkbContext@@AEBUhkbGeneratorOutput@@@Z
// Adapted bodies: none
#include "hkbSenseHandleModifier_b17b70.h"

// Looks for something to hold near the sensor, unless the last one is kept.
void hkbSenseHandleModifier::Modify(const hkbContext& a_context, const hkbGeneratorOutput& a_output)
{
    if (!((handleA || handleB) && keepsHandle)) {
        handleHolder = nullptr;
        unk78 = -1;
        handleA = nullptr;
        handleB = nullptr;
        const TracksHeader* tracks = a_output.tracks;
        const std::int32_t  numBones = tracks->numTracks > 2 ? tracks->numPoseBones : 0;
        if (sensorBoneIndex >= numBones) {
            isHandleSensed = false;
            unkD8 = 0;
            return;
        }
        hkVector4 position;
        float     minDistance;
        float     maxDistance;
        GetSensorPosition(a_context, a_output, position);
        GetDistances(minDistance, maxDistance);
        if (sensingMode == 9) {
            Functionb18700(position, minDistance, maxDistance, a_context);
        } else if (sensingMode >= 6) {
            Functionb18450(position, minDistance, maxDistance, a_context);
        } else {
            Functionb17fc0(position, minDistance, maxDistance, a_context);
        }
    }
    UpdateOutput();
    unkD8 = 0;
}
