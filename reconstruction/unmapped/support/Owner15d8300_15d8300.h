// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0x5798e0 (unmapped/support/Owner5798e0_5798e0): source copied, names replaced by placeholders.
// Owner15d8300, Owner15d8300::Function15d8300: GUESS(low); placeholder names, no source for them
// a, b, c, d1, d2, x, y, z: GUESS(low) STANDIN; placeholder names
#pragma once

// guess: a holder for one free function, which picks one of three integers.
class Owner15d8300
{
public:
    // guess: picks one of the three integers by comparing absolute differences built from them;
    // returns the first when its difference is smallest, otherwise the second or third.
    static int Function15d8300(int a, int b, int c);
};