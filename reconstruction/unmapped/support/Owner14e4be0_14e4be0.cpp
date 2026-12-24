// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0x14e4b40 (unmapped/support/Owner14e4b40_14e4b40): source copied, names replaced by placeholders, and the values that differ set to this function's.
// 0x14e4be0 Owner14e4be0::Reserve14e4be0
// Adapted bodies: none.
// CI hash: 0x14e4be0 ?Reserve14e4be0@Owner14e4be0@@QEAAXI@Z
#include "Owner14e4be0_14e4be0.h"

// guess: when nothing is held yet, allocates room for the requested count rounded up to a power of two and
// clears the tail pointer of every element. Does nothing for a zero count or when storage already exists.
void Owner14e4be0::Reserve14e4be0(std::uint32_t a_count)
{
    if (a_count == 0) {
        return;
    }
    if (unk28 == nullptr && unk0C == 0) {
        std::uint32_t capacity = 1;
        std::uint32_t doublings = kMaxDoublings14e4be0;
        while (capacity < a_count && doublings-- != 0) {
            capacity += capacity;
        }
        Slot14e4be0* slots = static_cast<Slot14e4be0*>(Calleecdf660(unk20, std::uint64_t(capacity) * sizeof(Slot14e4be0), 8));
        unk28 = slots;
        if (slots != nullptr) {
            unk0C = capacity;
            unk10 = capacity;
            unk14 = capacity;
            for (std::uint32_t remaining = capacity; remaining != 0; --remaining) {
                slots->unk10 = nullptr;
                ++slots;
            }
        }
    }
}
