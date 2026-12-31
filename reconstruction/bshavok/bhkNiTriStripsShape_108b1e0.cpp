// Source exposure: mixed (the executable's run-time type information; the pinned image listing; community declarations; 2013 map names; CrashLogger PDB names and Fallout 4 PDB names, some of them through the included shared headers).
// Code origin: the steps are those of the merged bhkRigidBody::Unk_2B (reconstruction/bshavok/bhkRigidBody_1058180.cpp); checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// bhkNiTriStripsShape::Unk_2B: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the name of the base declaration
// 0x108b1e0 bhkNiTriStripsShape::Unk_2B
// CI hash: 0x108b1e0 ?Unk_2B@bhkNiTriStripsShape@@UEAAX_N@Z
// Adapted bodies: bhkNiTriStripsShape::Unk_2B from bhkRigidBody::Unk_2B of bshavok/bhkRigidBody_1058180.cpp (MIT, as in the SPDX line of that file)
// context, info: GUESS(low)
#include "bhkNiTriStripsShape_108b1e0.h"

// Ends the stored strips settings and gives them back to the thread's scrap heap when a_free is set.
void bhkNiTriStripsShape::Unk_2B(bool a_free)
{
    AutoMemContext context(kShapeMemoryContext);
    if (a_free && cinfo) {
        bhkNiTriStripsShapeCinfo* info = static_cast<bhkNiTriStripsShapeCinfo*>(cinfo);
        // ends the record only; its memory came from the scrap heap and goes back there
        info->~bhkNiTriStripsShapeCinfo();
        GetThreadScrapHeap(&MemoryManager::Instance(), 0)->Deallocate(info);
        cinfo = nullptr;
    }
}
