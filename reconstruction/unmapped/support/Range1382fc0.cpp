// Source exposure: mixed (pinned image listing).
// Code origin: adapted from the matched twin FreeFunction_1309440 (same instruction shape at another address, with 0x10-byte slots); written from the pinned image listing. Inferred names are guesses.
// Adapted bodies: reconstruction/unmapped/support/FreeFunction_1309440.cpp (merged in this repository, CC0-1.0; the range destructor shape is taken from it).
// SPDX-License-Identifier: CC0-1.0
// 0x1382fc0 Range1382fc0::~Range1382fc0
// CI hash: 0x1382fc0 ??1Range1382fc0@@QEAA@XZ
#include "Range1382fc0.h"

// Invokes and clears each active callback slot in the range, then resets end to begin.
Range1382fc0::~Range1382fc0()
{
    Slot1382fc0* const last = end;
    Slot1382fc0* cur = begin;
    if (cur != last) {
        do {
            if (cur) {
                cur->Invoke();
            }
            ++cur;
        } while (cur != last);
        end = begin;
        return;
    }
    end = cur;
}
