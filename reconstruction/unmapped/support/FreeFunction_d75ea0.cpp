// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xd75ea0 Functiond75ea0
// CI hash: 0xd75ea0 ?Functiond75ea0@@YAHPEAPEAUSource_d75ea0@@I@Z
// Adapted bodies: none.
#include "FreeFunction_d75ea0.h"

// Activate the first ready item and return its index, or -1 if none qualify.
int Functiond75ea0(Source_d75ea0** sources, unsigned count)
{
    for (unsigned i = 0; i < count; ++i) {
        auto* item = sources[i]->Get_d75ea0();
        if (item->Ready_d75ea0()) {
            item->Activate_d75ea0();
            return static_cast<int>(i);
        }
    }
    return -1;
}
