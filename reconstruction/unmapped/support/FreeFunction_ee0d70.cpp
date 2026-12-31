// Source exposure: mixed (pinned image, community and sibling declarations and helpers, CrashLogger names through NiNode_ee1330.h).
// Code origin: original reconstruction from the pinned image, with declarations as labelled.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xee0d70 CopySceneTransforms
// CI hash: 0xee0d70 ?CopySceneTransforms@@YAXPEAVNiAVObject@@AEBV1@@Z
// Adapted bodies: none
#include "FreeFunction_ee0d70.h"

// Copy local and world transforms, preserving the previous frame for interpolation.
void CopySceneTransforms(NiAVObject* dest, const NiAVObject& source)
{
    dest->local = source.local;
    dest->world = source.world;
    dest->previousWorld = source.previousWorld;
}
