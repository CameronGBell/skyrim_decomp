// Source exposure: mixed (the pinned image listing; through bshavok/bhkRigidBody.h, bshavok/bhkRigidBody_10568d0.h, bscore/AutoMemContext.h and bscore/MemoryManager.h, community headers, CrashLogger PDB names, sibling-build symbol names and sibling sources).
// Code origin: the steps are those of the merged bshavok/bhkCharacterRigidBody_10df370.cpp; written from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x1058180 bhkRigidBody::Unk_2B
// CI hash: 0x1058180 ?Unk_2B@bhkRigidBody@@UEAAX_N@Z
// Adapted bodies: bhkRigidBody::Unk_2B from bhkCharacterRigidBody_10df370::Unk_2B of bshavok/bhkCharacterRigidBody_10df370.cpp
// a_free, context, info: GUESS(low)
#include "bhkRigidBody_1058180.h"

// Ends the stored settings record and gives it back to the thread's scrap heap when a_free is set.
void bhkRigidBody::Unk_2B(bool a_free)
{
    AutoMemContext context(kWrapperMemoryContext);
    if (a_free && cinfo) {
        bhkRigidBodyCinfo* info = static_cast<bhkRigidBodyCinfo*>(cinfo);
        // ends the record only; its memory came from the scrap heap and goes back there
        info->~bhkRigidBodyCinfo();
        GetThreadScrapHeap(&MemoryManager::Instance(), 0)->Deallocate(info);
        cinfo = nullptr;
    }
}
