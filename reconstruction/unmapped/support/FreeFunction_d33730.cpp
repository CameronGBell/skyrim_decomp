// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xd33730 Functiond33730
// Adapted bodies: none.
#include "FreeFunction_d33730.h"

// Fetch a pair from the provider and use it to fill the cleared output.
Paird33730* Functiond33730(Ownerd33730* owner, Paird33730* output, void* context)
{
    Paird33730 storage;
    auto* provider = owner->provider;
    auto* source = provider->dispatch->fetch(provider, &storage);
    output->first = nullptr;
    output->second = nullptr;
    Filld33730(context, output, source);
    return output;
}
