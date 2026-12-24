// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xd71610 Functiond71610
// Adapted bodies: none.
#include "FreeFunction_d71610.h"

// Cache the provider result once, using an empty result when no provider exists.
void Functiond71610(Cached71610* cache)
{
    if (!cache->ready) {
        Optionsd71610 options;
        options.flags = 0;
        options.context = nullptr;
        auto provider = cache->provider;
        Resultd71610 result;
        if (provider) {
            (*provider)->compute(provider, &result, cache->input, &options);
        } else {
            result.words[0] = 0;
            result.words[1] = 0;
        }
        cache->ready = true;
        cache->result = result;
    }
}
