// Source exposure: mixed (community declarations; CrashLogger PDB names and layouts; sibling decompilation code and names from a sibling symbol file through the included headers; other repository units; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in BSFadeNode_14e5a60.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// 0x14e5a60 BSFadeNode::BSFadeNode
// CI hash: 0x14e5a60 ??0BSFadeNode@@QEAA@PEAVNiNode@@@Z
// original, animNode, child, manager, controller, next, palette: GUESS(low)
// Adapted bodies: none
#include "BSFadeNode_14e5a60.h"

// Makes a fade node that takes the place of a plain root node: it takes over the name, flags, children, transform and
// extra data. The controllers and the collision object move too, unless the source is a node whose own class matters;
// such a source is kept whole below a new parent, and that parent's child is taken over instead.
BSFadeNode::BSFadeNode(NiNode* a_source) :
    NiNode(0)
{
    NiNode* const     original = a_source;
    NiPointer<NiNode> animNode;

    SetName(a_source->name);
    SetFlagBit(this, kNoDecals, a_source->GetFlagBit(kNoDecals));
    SetFlagBit(this, kMeshLOD, a_source->GetFlagBit(kMeshLOD));

    if (IsKindOf(g_rttiBillboardNode331d828, a_source) ||
        IsExactKindOf(g_rttiMasterParticleSystem332fe20, a_source) ||
        IsKindOf(g_rttiMultiBoundNode332e3c0, a_source)) {
        NiNode* const child = a_source;
        animNode = new NiNode(0);
        a_source = animNode;
        a_source->AttachChild(child, true);
        child->SetName(*g_fadeNodeAnimName33d3c18);
    } else {
        NiTimeController*    controller = a_source->controllers;
        NiControllerManager* manager = nullptr;
        while (controller) {
            NiTimeController* const next = controller->next;
            if (IsKindOf(g_rttiControllerManager331dd58, controller)) {
                manager = static_cast<NiControllerManager*>(controller);
                NiDefaultAVObjectPalette* const palette =
                    DynamicCast<NiDefaultAVObjectPalette>(g_rttiDefaultAVObjectPalette331d800, manager->objectPalette);
                if (palette) {
                    palette->SetScene(this);
                }
            } else {
                controller->SetTarget(this);
            }
            controller = next;
        }
        // The manager is retargeted last, through the base version, so its own override does not run.
        if (manager) {
            manager->NiTimeController::SetTarget(this);
        }

        SetCollisionObject(this, a_source->collisionObject);
        SetCollisionObject(a_source, nullptr);
    }

    for (std::uint32_t i = 0; i < a_source->children.GetSize(); ++i) {
        NiAVObject* const child = a_source->children.GetAt(i);
        if (child) {
            AttachChild(child, true);
            if (child->AsGeometry() || child->AsNiGeometry()) {
                SetFlagBit(child, kNoDecals, GetFlagBit(kNoDecals));
            }
        }
    }

    ResetSkeletonRoots1007a20(this, false);

    local.translate = a_source->local.translate;
    local.rotate = a_source->local.rotate;
    local.scale = fabsf(a_source->local.scale);

    MoveExtraDataeeb980(this, original);
    InitRuntimeData();
}
