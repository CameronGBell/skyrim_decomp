// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction written from the pinned image listing.
// 0x57aec0 Owner57aec0::Function57aec0
// CI hash: 0x57aec0 ?Function57aec0@Owner57aec0@@QEAAXH@Z
// Adapted bodies: none.
#include "Owner57aec0_57aec0.h"

// Skips a_count positions: a negative count jumps to the end; when member 10 is set and fewer than a_count are left, it jumps to the end and hands the rest to the callback; otherwise it moves forward by a_count.
void Owner57aec0::Function57aec0(std::int32_t a_count)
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