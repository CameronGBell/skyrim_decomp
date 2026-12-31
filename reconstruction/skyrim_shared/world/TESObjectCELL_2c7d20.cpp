// Source exposure: mixed (pinned image listing and community declarations, sibling sources, symbol names and RTTI via the included headers).
// Code origin: original reconstruction using the existing declarations cited below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// CI hash: 0x2c7d20 ?Function2c7d20@TESObjectCELL@@QEAAXXZ
// 0x2c7d20 TESObjectCELL::Function2c7d20
// Adapted bodies: none.
#include "TESObjectCELL_2c7d20.h"

#include "../../bscore/AutoMemContext.h"

// Make an interior physics world if needed, then initialize the collision data once.
void TESObjectCELL::Function2c7d20()
{
    bhkWorld* world = GetWorld();
    if ((cellFlags & kIsInteriorCell) && !world) {
        NiPoint3 center;
        GetReferenceCenter(center);
        extraList.Function16f000(Function2cc880(center, this));
    }

    if (!Function16f330(&extraList)) {
        constexpr std::uint32_t kPhysicsContext = 0x39;
        AutoMemContext context(kPhysicsContext);
        CellMopp* mopp = new CellMopp;
        extraList.Function16f200(mopp);
        world = GetWorld();
        if (world && loadedData && loadedData->root) {
            CellRoot* root = loadedData->root;
            NiAVObject* child = root->GetAt(2);
            if (child) {
                world->AddSceneObject(child, true, false, 0, false);
            }
        }
    }
}
