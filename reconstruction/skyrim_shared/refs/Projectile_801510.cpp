// Source exposure: mixed (names and layout from the sibling decompilation and CommonLibSSE-NG, labelled there; the pinned image listing; declarations of skyrim/controls/TESDataHandler_1c3680.h, labelled there).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: adapted from 0x140fd5210 (src/f4staging/f4blk_140fd0000_5_o2.cpp), with CommonLibSSE-NG (MIT) declarations.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140fd0000_5_o2.cpp:17
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140fc0000_c_f2.cpp:314
// 0x801510 Projectile::AddInitialVelocity
// CI hash: 0x801510 ?AddInitialVelocity@Projectile@@QEAAXXZ
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Labels: in the header of this unit.
// Adapted bodies: Projectile::AddInitialVelocity, from src/f4staging/f4blk_140fd0000_5_o2.cpp (0x140fd5210) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
// Adapted bodies: Projectile::TestFlag, from src/f4staging/f4blk_140fc0000_c_f2.cpp:314 of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
#include "Projectile_801510.h"

// guess: gives the projectile's 3D a velocity along its own Y axis, as large as Function7fbfa0 reports, and marks the change.
void Projectile::AddInitialVelocity()
{
    // kChangeFlag: GUESS(low); the value passed to AddChange
    constexpr std::uint32_t kChangeFlag = 4;

    if (!TestFlag(3) && TestFlag(2) && g_dataHandler219ded8->IsTemporaryFormID(formID)) {
        NiAVObject* object = Get3D2();
        if (object) {
            NiAVObject::Function104ccb0(object, false, true, true);
            NiUpdateData updateData = { 0.0f, 0 };
            object->UpdateWorldData(&updateData);
            NiAVObject::Function104ccb0(object, true, true, true);
            NiPoint3 velocity{ object->world.rotate.entry[0][1], object->world.rotate.entry[1][1], object->world.rotate.entry[2][1] };
            float speed = Function7fbfa0();
            velocity.x *= speed;
            velocity.y *= speed;
            velocity.z *= speed;
            object->Function404e40(velocity, true);
            AddChange(kChangeFlag);
        }
    }
}
