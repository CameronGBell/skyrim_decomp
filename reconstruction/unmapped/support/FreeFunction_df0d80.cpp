// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xdf0d80 Functiondf0d80
// Adapted bodies: none.
#include "FreeFunction_df0d80.h"

// Apply the selected input and remember which alternative is active.
void Functiondf0d80(Selection_df0d80* selection, Source_df0d80* source,
                    const void* primary, void* alternate)
{
    if (UseAlternate_df0d80(source, true)) {
        SelectAlternate_df0d80(source->context, alternate);
        selection->alternate = alternate;
        selection->primary = Default_df0d80;
    } else {
        SelectPrimary_df0d80(source->context, primary);
        selection->alternate = nullptr;
        selection->primary = primary;
    }
}
