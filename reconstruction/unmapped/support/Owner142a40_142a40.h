// Source exposure: mixed (the pinned image listing; the class in skyrim/interface/CreationInfo.h, labelled there; the unit 0x1429b0, unmapped/support/Owner1429b0_1429b0).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0x1429b0 (unmapped/support/Owner1429b0_1429b0): source copied, names replaced by placeholders.
// Owner142a40, Owner142a40::Function142a40: GUESS(low); placeholder names, no source for them
// a_first, a_second, temp: GUESS(low) STANDIN; placeholder names
// CreationInfo: from skyrim/interface/CreationInfo.h, labelled there
// Adapted bodies: Owner142a40::Function142a40, from unit 0x1429b0 (unmapped/support/Owner1429b0_1429b0).
#pragma once

#include "../../skyrim/interface/CreationInfo.h"

// guess: a holder for one free function that exchanges two values of CreationInfo through a copy.
class Owner142a40 {
public:
    // guess: swaps the two values: copies the first aside, assigns the second to the first, then the copy to the second.
    static void Function142a40(CreationInfo& a_first, CreationInfo& a_second);
};
