// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functione2bde0, Cursore2bde0, prefixe2bde0, opcodee2bde0, reservede2bde0, xe2bde0, ye2bde0, unknowne2bde0, dxe2bde0, dye2bde0, extraXe2bde0, extraYe2bde0, stepXe2bde0, stepYe2bde0, Advancee2bde0: GUESS(low)
#pragma once

#include <cstdint>

struct Cursore2bde0 {
    unsigned prefixe2bde0[13];
    unsigned char opcodee2bde0;
    unsigned char reservede2bde0[11];
    unsigned xe2bde0;
    unsigned ye2bde0;
    unsigned unknowne2bde0[8];
    unsigned dxe2bde0;
    unsigned dye2bde0;
    unsigned extraXe2bde0;
    unsigned extraYe2bde0;
    unsigned stepXe2bde0;
    unsigned stepYe2bde0;
};

extern "C" void Advancee2bde0(Cursore2bde0* cursor);

void Functione2bde0(Cursore2bde0* cursor);
