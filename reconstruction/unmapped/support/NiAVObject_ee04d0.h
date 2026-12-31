// Source exposure: mixed (pinned image, community and sibling headers, CrashLogger and symbol names through NiNode_ee1330.h).
// Code origin: original reconstruction from the pinned image, with declarations as labelled.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiObjectNET, NiAVObject, NiCollisionObject, NiCloningProcess, sceneObject, flags, local, collisionObject: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiAVObject::CopyMembers: SYMBOLS(fo4-pdb)
// SetSceneObject: GUESS(low) STANDIN; invoked when the cloned collision object's owner differs.
// CopyObjectNETMembers: GUESS(low) STANDIN; NiObjectNET::CopyMembers with its receiver explicit.
#pragma once

#include "../../gamebryo/nimain/NiNode_ee1330.h"

class NiCollisionObject : public NiObject
{
public:
    virtual void SetSceneObject(NiAVObject* object);  // 25

    NiAVObject* sceneObject;  // 10
};

void CopyObjectNETMembers(NiObjectNET* source, NiObjectNET* dest, NiCloningProcess& cloning);  // callee at 0xeea3e0
