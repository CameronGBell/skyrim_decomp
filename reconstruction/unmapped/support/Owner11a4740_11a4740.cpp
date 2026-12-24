// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0x11a46b0 (unmapped/support/Owner11a46b0_11a46b0): source copied, names replaced by placeholders; declarations added where its code needs them.
// 0x11a4740 Owner11a4740::Matches11a4740
// Adapted bodies: none.
// CI hash: 0x11a4740 ?Matches11a4740@Owner11a4740@@QEAA_NXZ
#include "Owner11a4740_11a4740.h"

// guess: asks whether the target of this object is accepted by its filters. With the list flag set, true when
// any filter in the list accepts the target; otherwise true when the single filter exists and accepts it.
bool Owner11a4740::Matches11a4740()
{
    Target11a4740* target = GetTarget11a4740();
    if (unk28 != 0) {
        for (std::uint32_t i = 0; i < unk30.list->unk08; ++i) {
            if (unk30.list->unk00[i]->Accepts11a4740(target)) {
                return true;
            }
        }
        return false;
    }
    if (unk30.single != nullptr && unk30.single->Accepts11a4740(target)) {
        return true;
    }
    return false;
}