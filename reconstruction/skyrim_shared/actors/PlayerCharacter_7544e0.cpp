// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x7544e0 PlayerCharacter::Function7544e0
// Adapted bodies: none
#include "PlayerCharacter_7544e0.h"

// Checks global flags and cell state, optionally queries Function6d32c0 and Function7798f0, and invokes either Function991a30 with Function7482b0 or Function748650.
void PlayerCharacter::Function7544e0()
{
    if (!g_flag20b7490) {
        return;
    }
    if (g_obj32303b8->unk137 || g_obj32303b8->unk138) {
        return;
    }

    bool flag = !Function6abb10() && (g_obj21a36f0->unk40 || Function2f3e00() == nullptr || !Function2f3e00()->Function30dc30());

    RefPtr7544e0 ref;
    bool ok = flag;
    if (!ok) {
        const NiPoint3_7544e0* posPtr = Function6d32c0(ref) ? &ref.ptr->pos54 : &pos54;
        NiPoint3_7544e0 pos;
        pos.x = posPtr->x;
        pos.y = posPtr->y;
        pos.z = posPtr->z;
        ok = g_obj21a36f0->Function7798f0(&pos);
    }

    if (ok) {
        Function748650();
    } else if (ref.ptr == nullptr || (ref.ptr->flagsC8 & 0x1C0000u) == 0 || (ref.ptr->flagsC8 & 0x1C0000u) == 0x140000u) {
        g_obj20acc20->Function991a30(0, true);
        Function7482b0(false);
    }
}
