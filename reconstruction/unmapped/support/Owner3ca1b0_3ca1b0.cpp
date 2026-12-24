// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// 0x3ca1b0 Owner3ca1b0::Function3ca1b0
// Adapted bodies: none.
// CI hash: 0x3ca1b0 ?Function3ca1b0@Owner3ca1b0@@QEAAHPEAX@Z
#include "Owner3ca1b0_3ca1b0.h"

// Checks each element against a_arg in order and returns the first result other than 1; returns 1 when the list is empty or every element gave 1.
int Owner3ca1b0::Function3ca1b0(void* a_arg)
{
    int result = 1;
    if (count != 0) {
        Element3ca1b0** end = data + count;
        for (Element3ca1b0** it = data; it != end; ++it) {
            result = Callee3cb8b0(a_arg, *it);
            if (result != 1) {
                break;
            }
        }
    }
    return result;
}
