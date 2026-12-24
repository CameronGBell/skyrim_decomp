// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xe032f0 Functione032f0
// Adapted bodies: none.
#include "FreeFunction_e032f0.h"

// Replace the previous result and report whether creation succeeded.
bool Functione032f0(void*, void* owner, void** result, const Options_e032f0* options)
{
    const bool enabled = options->enabled || options->alternate;
    const Details_e032f0* details = options->details;
    void* context = options->context;
    void* resource = options->resource;
    void* primary = details->primary;
    void* secondary = details->secondary;
    void* replacement = Create_e032f0(owner, options->key, secondary,
        primary, resource, context, enabled);
    if (*result)
        Release_e032f0(*result);
    *result = replacement;
    return replacement != nullptr;
}
