// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x616e80 Function616e80
// Adapted bodies: none.
#include "FreeFunction_616e80.h"

// Forward the item ID when thread, owner and item flags permit it.
void Function616e80(Owner616e80* owner, const Item616e80* item, void* context)
{
    if ((static_cast<unsigned char>(~g_flags616e80_tls_0x670) & 1) &&
        (static_cast<unsigned char>(~owner->flags) & 1) &&
        !(static_cast<unsigned char>(item->flags >> 14) & 1))
        Forward616e80(owner->destination, item->id, context);
}
