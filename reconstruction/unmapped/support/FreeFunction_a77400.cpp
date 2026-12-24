// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xa77400 Functiona77400
// CI hash: 0xa77400 ?Functiona77400@@YAXPEAUOwnera77400@@PEAX@Z
// Adapted bodies: none.
#include "FreeFunction_a77400.h"

// Release the old entries and storage before passing the cleared list to the handler.
void Functiona77400(Ownera77400* owner, void* context)
{
    auto& list = owner->list;
    auto* entry = list.data;
    if (entry) {
        unsigned count = list.size;
        if (count) {
            unsigned long long remaining = count;
            do {
                Releasea77400(entry++);
            } while (--remaining);
        }
        FreeStoragea77400(&list);
        list.size = 0;
    }
    Processa77400(context, &list);
}
