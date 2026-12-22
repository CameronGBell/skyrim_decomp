// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xe67630 Functione67630
// CI hash: 0xe67630 ?Functione67630@@YA_NPEBUKeye67630@@IPEBXI@Z
// Adapted bodies: none.
#include "FreeFunction_e67630.h"

// Check the key kind and length before comparing inline or external data.
bool Functione67630(const Keye67630* key, unsigned kind, const void* data, unsigned length)
{
    if (kind != key->storage.local.kind || length != key->storage.local.length) {
        return false;
    }
    if (length <= 14) {
        return Comparee67630(data, key->storage.local.data, length) == 0;
    }
    return Comparee67630(key->storage.remote.data, data, length) == 0;
}
