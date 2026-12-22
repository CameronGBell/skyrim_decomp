// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xa8f000 Functiona8f000
// Adapted bodies: none.
#include "FreeFunction_a8f000.h"

// Repeat the step on status 12 when retries are enabled.
void Functiona8f000(Contexta8f000* context, Resulta8f000* result)
{
    if (context->retry) {
        do {
            Stepa8f000(context, result);
        } while (result->status == 12);
    } else {
        Stepa8f000(context, result);
    }
}
