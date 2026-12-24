// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// 0x11a46b0 Owner11a46b0::Matches11a46b0
// Adapted bodies: none.
// CI hash: 0x11a46b0 ?Matches11a46b0@Owner11a46b0@@QEAA_NXZ
#include "Owner11a46b0_11a46b0.h"

// guess: asks whether the target of this object is accepted by its filters. With the list flag set, true when
// any filter in the list accepts the target; otherwise true when the single filter exists and accepts it.
bool Owner11a46b0::Matches11a46b0()
{
    Target11a46b0* target = GetTarget11a46b0();
    if (unk28 != 0) {
        for (std::uint32_t i = 0; i < unk30.list->unk08; ++i) {
            if (unk30.list->unk00[i]->Accepts11a46b0(target)) {
                return true;
            }
        }
        return false;
    }
    if (unk30.single != nullptr && unk30.single->Accepts11a46b0(target)) {
        return true;
    }
    return false;
}