// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0x3ca1b0 (unmapped/support/Owner3ca1b0_3ca1b0): source copied, names replaced by placeholders, and the values that differ set to this function's.
// 0x3dbb10 Owner3dbb10::Function3dbb10
// Adapted bodies: none.
// CI hash: 0x3dbb10 ?Function3dbb10@Owner3dbb10@@QEAAHPEAX@Z
#include "Owner3dbb10_3dbb10.h"

// Checks each element against a_arg in order and returns the first result other than 1; returns 1 when the list is empty or every element gave 1.
int Owner3dbb10::Function3dbb10(void* a_arg)
{
    int result = 1;
    if (count != 0) {
        Element3dbb10** end = data + count;
        for (Element3dbb10** it = data; it != end; ++it) {
            result = Callee3deaf0(a_arg, *it);
            if (result != 1) {
                break;
            }
        }
    }
    return result;
}
