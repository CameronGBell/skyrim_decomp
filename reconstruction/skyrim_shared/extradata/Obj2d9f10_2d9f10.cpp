// Source exposure: mixed (the pinned image listing; the list class of bscore/BSSimpleList.h; through bscore/AutoMemContext.h, the sources it names).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction from the pinned image listing.
// 0x2d9f10 Obj2d9f10::Function2d9f10
// CI hash: 0x2d9f10 ?Function2d9f10@Obj2d9f10@@QEAAXAEBI@Z
// Labels: Obj2d9f10_2d9f10.h.
// Adapted bodies: none
#include "Obj2d9f10_2d9f10.h"

// Puts a number at the front of the other object's list, under the game's allocation category for it.
void Obj2d9f10::Function2d9f10(const std::uint32_t& a_id)
{
    // A guess: an allocation category.
    constexpr std::uint32_t kContext2d9f10 = 0x6A;

    AutoMemContext context(kContext2d9f10);
    if (unk130) {
        unk130->unk100.AddHead(a_id);
    }
}
