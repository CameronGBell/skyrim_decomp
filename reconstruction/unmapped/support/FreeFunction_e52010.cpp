// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xe52010 Functione52010
// Adapted bodies: none.
#include "FreeFunction_e52010.h"

// Look up the key and return its entry only when the position is in bounds.
void* Functione52010(Sourcee52010* source)
{
    Positione52010 position;
    Locatee52010(source->roote52010->nexte52010->nexte52010, &position, source->keye52010, 0);
    if (!position.tablee52010 || position.indexe52010 < 0 || position.indexe52010 >= position.tablee52010->counte52010) {
        return nullptr;
    }
    return position.tablee52010->entriese52010[position.indexe52010];
}
