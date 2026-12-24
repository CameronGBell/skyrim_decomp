// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xdbb170 Functiondbb170
// Adapted bodies: none.
#include "FreeFunction_dbb170.h"

// Return the validated object count as a number or report an input error.
void Functiondbb170(Contextdbb170* context)
{
    if (!Checkdbb170(context, 35)) {
        Errordbb170(context, g_errordbb170, 0, 0);
        return;
    }
    auto* object = static_cast<Objectdbb170*>(context->input);
// BUG: A null input after validation would still be dereferenced.
    const double count = object->count;
    auto* result = context->result;
    if (result->kind >= 5) {
        Cleardbb170(result);
    }
    result->number = count;
    result->kind = 3;
}
