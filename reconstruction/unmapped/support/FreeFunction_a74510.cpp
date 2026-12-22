// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xa74510 Functiona74510
// CI hash: 0xa74510 ?Functiona74510@@YAXPEBURangea74510@@@Z
// Adapted bodies: none.
#include "FreeFunction_a74510.h"

// Release each entry's four components in reverse order.
void Functiona74510(const Rangea74510* range)
{
    auto* end = range->last;
    for (auto* entry = range->first; entry != end; ++entry) {
        releaseFourtha74510(entry->fourth);
        releaseThirda74510(entry->third);
        releaseSeconda74510(entry->second);
        releaseFirsta74510(entry->prefix);
    }
}
