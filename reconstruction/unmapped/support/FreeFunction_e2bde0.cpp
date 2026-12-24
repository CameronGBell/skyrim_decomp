// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xe2bde0 Functione2bde0
// Adapted bodies: none.
#include "FreeFunction_e2bde0.h"

// Consume movement commands and accumulate their offsets until a stop code.
void Functione2bde0(Cursore2bde0* cursor)
{
    if (!(cursor->opcodee2bde0 & 0x80) && cursor->opcodee2bde0 != 1) {
        do {
            Advancee2bde0(cursor);
        } while (cursor->opcodee2bde0 == 3);
    }
    while (cursor->opcodee2bde0 != 1 && (cursor->opcodee2bde0 & 0x80)) {
        switch (cursor->opcodee2bde0) {
        case 0x84:
            cursor->xe2bde0 += cursor->stepXe2bde0;
            cursor->ye2bde0 += cursor->stepYe2bde0;
            break;
        case 0x85:
            cursor->xe2bde0 += cursor->dxe2bde0 + cursor->extraXe2bde0;
            cursor->ye2bde0 += cursor->dye2bde0 + cursor->extraYe2bde0;
            Advancee2bde0(cursor);
            continue;
        }
        Advancee2bde0(cursor);
    }
}
