// Source exposure: mixed (pinned image, community and sibling declarations and helpers, CrashLogger names through NiNode_ee1330.h).
// Code origin: original reconstruction from the pinned image, with declarations as labelled.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// CopySceneTransforms: GUESS(low); only the three transforms of the scene object are copied.
// NiAVObject, local, world, previousWorld: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include "../../gamebryo/nimain/NiNode_ee1330.h"

void CopySceneTransforms(NiAVObject* dest, const NiAVObject& source);
