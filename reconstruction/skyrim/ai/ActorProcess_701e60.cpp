// Source exposure: mixed (the pinned image listing; the image's run-time type information; community declarations, CrashLogger PDB names and merged units of this project through the header).
// Code origin: reconstructed from the pinned image listing; names as labelled in the header and below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// AutoMemContext: from bscore/AutoMemContext.h, labelled there
// kLayerDoorDetection: GUESS(low); prefixed form of COL_LAYER::kDoorDetection in CommonLibSSE-NG, named as in the merged bshavok/FreeFunction_107cbd0.h
// kPhantomMemoryContext, kFlatBoxStretch, context, bounds, halfWidth, depth, height, scale, scaledDepth, shape, filter, controller, controllerFilterInfo, cinfo: GUESS(low)
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x701e60 ActorProcess::CreateDoorDetectionPhantom701e60
// CI hash: 0x701e60 ?CreateDoorDetectionPhantom701e60@ActorProcess@@QEAAXPEAVActor@@@Z
// Adapted bodies: none in this file; the header names those of its inline helpers
#include "ActorProcess_701e60.h"

#include "../../bscore/AutoMemContext.h"

// The allocation context the phantoms switch to.
static constexpr std::uint32_t kPhantomMemoryContext = 0x34;
// The collision layer of the phantoms that look for doors.
static constexpr std::uint32_t kLayerDoorDetection = 37;
// How much longer the box gets for an actor that is not longer than high.
static constexpr float kFlatBoxStretch = 2.5f;

// Makes the phantom that finds the doors around the actor, unless there is one already.
void ActorProcess::CreateDoorDetectionPhantom701e60(Actor* a_actor)
{
    AutoMemContext context(kPhantomMemoryContext);

    if (high && a_actor->currentProcess->Function727200() && !high->doorDetectionPhantom) {
        const Bounds727200* bounds = a_actor->currentProcess->Function727200();
        const float         halfWidth = bounds->extents.x * 0.5f;
        float               depth = bounds->extents.y;
        float               height = bounds->extents.z;
        const float         scale = a_actor->GetScale();
        if (depth <= height) {
            depth *= kFlatBoxStretch;
        }
        height *= scale;
        const float scaledDepth = scale * depth;

        bhkBoxShape* shape = new bhkBoxShape(halfWidth * scale, scaledDepth, height);

        // The phantom collides as a door detector that belongs to the actor's own group.
        CFilter                 filter(kLayerDoorDetection);
        bhkCharacterController* controller = GetCharacterController_14067BDF0();
        if (controller) {
            std::uint32_t controllerFilterInfo;
            controller->GetCollisionFilterInfo(controllerFilterInfo);
            filter.SetSystemGroup(CFilter(controllerFilterInfo).GetSystemGroup());
        }

        bhkSimpleShapePhantomCinfo cinfo;
        cinfo.collisionFilterInfo = filter.filter;
        cinfo.shape = shape->referencedObject;
        cinfo.transform.translation.x = a_actor->position.x * kHavokScale;
        cinfo.transform.translation.y = a_actor->position.y * kHavokScale;
        cinfo.transform.translation.z = a_actor->position.z * kHavokScale;
        cinfo.transform.translation.w = 0.0f;

        high->doorDetectionPhantom = new bhkSimpleShapePhantom(cinfo);
        high->doorDetectionTimer = g_doorDetectionTimerSetting.data.f;
    }
}
