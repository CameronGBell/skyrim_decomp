// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x15bb3e0 Timer15bb3e0::Function15bb3e0
// Adapted bodies: none.
#include "Timer15bb3e0_15bb3e0.h"

// Advances a two-state countdown; an inactive call resets it.
void Timer15bb3e0::Function15bb3e0(float a_delta, bool a_active)
{
    if (a_active) {
        switch (unk00) {
        case 0:
            unk04 = unk08;
            unk10 = true;
            unk00 = 1;
            break;
        case 1:
            unk04 -= a_delta;
            if (!(unk04 > 0.0f)) {
                unk04 = unk0C;
                unk10 = true;
            }
            break;
        }
    } else {
        unk10 = false;
        unk00 = 0;
    }
}
