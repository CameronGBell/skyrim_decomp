// Source exposure: mixed (the executable's run-time type information; the pinned image listing; community declarations through BSTSmartPointer.h).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh-root-includes.json
// BSTSmartPointer: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through BSTSmartPointer.h
// 0x1217170 MovementMessageDoor::~MovementMessageDoor
// CI hash: 0x1217170 ??1MovementMessageDoor@@UEAA@XZ
// 0x1217370 MovementMessageApproachingDoor::~MovementMessageApproachingDoor
// CI hash: 0x1217370 ??1MovementMessageApproachingDoor@@UEAA@XZ
#include "MovementMessageDoor_1217170.h"

// Releases the shared object, then the message base.
MovementMessageDoor::~MovementMessageDoor()
{
}

// Adds nothing of its own; the door message releases the shared object.
MovementMessageApproachingDoor::~MovementMessageApproachingDoor()
{
}
