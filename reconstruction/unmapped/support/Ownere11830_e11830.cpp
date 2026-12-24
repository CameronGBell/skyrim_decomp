// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// 0xe11830 Ownere11830::Functione11830
// CI hash: 0xe11830 ?Functione11830@Ownere11830@@SAXPEAXHHI0HHIH@Z
// Adapted bodies: none.
#include "Ownere11830_e11830.h"

// guess: checks that the four sizes are positive and then, by a mode number from 0 to 3, hands the same
// values to the callee together with a pair of small numbers and one of four routines; any other mode does nothing.
void Ownere11830::Functione11830(void* a_first, int a_second, int a_third, std::uint32_t a_fourth, void* a_fifth,
    int a_sixth, int a_seventh, std::uint32_t a_eighth, int a_mode)
{
    if (a_second > 0 && a_third > 0 && a_sixth > 0 && a_seventh > 0) {
        switch (a_mode) {
        case kModeFirst:
            Calleee0f5d0(a_first, a_second, a_third, a_fourth, kCount3, a_fifth, a_sixth, a_seventh, a_eighth, kCount3, Callbacke10e90);
            break;
        case kModeSecond:
            Calleee0f5d0(a_first, a_second, a_third, a_fourth, kCount4, a_fifth, a_sixth, a_seventh, a_eighth, kCount4, Callbacke10fa0);
            break;
        case kModeThird:
            Calleee0f5d0(a_first, a_second, a_third, a_fourth, kCount4, a_fifth, a_sixth, a_seventh, a_eighth, kCount3, Callbacke110f0);
            break;
        case kModeFourth:
            Calleee0f5d0(a_first, a_second, a_third, a_fourth, kCount1, a_fifth, a_sixth, a_seventh, a_eighth, kCount1, Callbacke10e10);
            break;
        }
    }
}
