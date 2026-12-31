// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// 0xb1b7f0 HkbTransitionState_b1b7f0::CollectTargets
// CI hash: 0xb1b7f0 ?CollectTargets@HkbTransitionState_b1b7f0@@QEAAXEPEAUTransitionTargets_b1b7f0@@@Z
#include "HkbTransitionState_b1b7f0.h"

// Populates the output target list with active transition children and status flags.
void HkbTransitionState_b1b7f0::CollectTargets(std::uint8_t a_flags, TransitionTargets_b1b7f0* a_out)
{
    if ((a_flags & 1) == 0) {
        return;
    }

    if (unk88 != 0 && unk48 == 2) {
        a_out->unk09 = 1;
        unk88 = 0;
    }

    a_out->entries->SetSize(1);
    a_out->entries->data[0].target = unk68;

    if (unk60 != unk68) {
        a_out->entries->SetSize(2);
        a_out->entries->data[1].target = unk60;
        a_out->entries->data[0].unk09 = a_out->unk09;
        a_out->entries->data[1].unk09 = 0;
        if ((unk58 & 2) != 0) {
            a_out->entries->data[0].unk0A = 1;
            a_out->entries->data[1].unk0A = 1;
            a_out->unk0A = 1;
        }
    } else {
        a_out->entries->data[0].unk09 = a_out->unk09;
    }

    std::int32_t mode = GetTransitionMode();
    bool isMode2 = (mode == 2);
    bool isMode3 = (mode == 3);
    if (isMode2 || isMode3) {
        a_out->unk08 = 1;
        if (unk60 != unk68) {
            a_out->entries->data[0].unk08 = isMode3;
            a_out->entries->data[1].unk08 = isMode2;
        } else {
            a_out->entries->data[0].unk08 = 0;
        }
    }
}
