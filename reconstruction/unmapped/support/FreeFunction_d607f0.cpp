// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xd607f0 Functiond607f0
// Adapted bodies: none.
#include "FreeFunction_d607f0.h"

// Keep the current node when blocked or resolve through the selected provider.
Node_d607f0* Functiond607f0(Node_d607f0* node, bool force)
{
    auto* provider = node->provider;
    if (!provider || (!force && (node->status & 0x30) == 0x30))
        return node;

    const unsigned char selection = node->flags;
    if (selection & 1)
        return Resolve_d607f0(node->alternate, false);
    return provider->table->resolve(provider);
}
