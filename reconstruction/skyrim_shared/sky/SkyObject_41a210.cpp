// Source exposure: mixed (the pinned image listing; the executable's run-time type information; community declarations; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x41a210 SkyObject::Unk_02
// CI hash: 0x41a210 ?Unk_02@SkyObject@@UEAAXPEAVNiNode@@@Z
#include "SkyObject_41a210.h"

// Makes the node that holds the parts of the sky object and hangs it below the parent, if there is one.
void SkyObject::Unk_02(NiNode* a_parent)
{
    root = new NiNode(0);
    root->flags |= NiAVObject::kFlag02;
    root->flags |= NiAVObject::kFlag20;
    if (a_parent) {
        a_parent->AttachChild(root, true);
    }
}
