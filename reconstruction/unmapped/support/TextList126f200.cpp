// Source exposure: mixed (the pinned image listing and CrashLogger function boundaries through FixedText1271270.h).
// Code origin: pinned image listing and the adjacent inline text list assignment.
// SPDX-License-Identifier: CC0-1.0
// 0x126f200 TextList126f200::operator=
// CI hash: 0x126f200 ??4TextList126f200@@QEAAAEAU0@AEBU0@@Z
// Adapted bodies: assignment after unmapped/support/FreeFunction_126f130.cpp, with the fixed capacity text from Element13f49d0.h.
#include "TextList126f200.h"

// Discard the current texts and copy the source from whichever storage it uses.
TextList126f200& TextList126f200::operator=(const TextList126f200& a_other)
{
    clear();
    heap = a_other.heap;
    if (a_other.heap.empty()) {
        for (std::size_t i = 0; i < a_other.count; ++i) {
            new (&local()[i]) Element13f49d0(a_other.local()[i]);
        }
    }
    count = a_other.count;
    return *this;
}
