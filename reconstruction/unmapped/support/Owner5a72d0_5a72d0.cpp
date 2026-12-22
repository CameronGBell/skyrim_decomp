// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0x57aec0 (unmapped/support/Owner57aec0_57aec0): source copied, names replaced by placeholders.
// 0x5a72d0 Owner5a72d0::Function5a72d0
// CI hash: 0x5a72d0 ?Function5a72d0@Owner5a72d0@@QEAAXH@Z
// Adapted bodies: none.
#include "Owner5a72d0_5a72d0.h"

// Skips a_count positions: a negative count jumps to the end; when member 10 is set and fewer than a_count are left, it jumps to the end and hands the rest to the callback; otherwise it moves forward by a_count.
void Owner5a72d0::Function5a72d0(std::int32_t a_count)
{
    if (a_count < 0) {
        unkB8 = unkC0;
        return;
    }
    if (unk10 != nullptr) {
        const std::int32_t available = static_cast<std::int32_t>(unkC0) - static_cast<std::int32_t>(unkB8);
        if (available < a_count) {
            unkB8 = unkC0;
            unk18(unk28, a_count - available);
            return;
        }
    }
    unkB8 += a_count;
}