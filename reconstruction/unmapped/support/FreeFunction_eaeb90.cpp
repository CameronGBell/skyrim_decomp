// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xeaeb90 Functioneaeb90
// Adapted bodies: none.
#include "FreeFunction_eaeb90.h"

// Run shutdown callbacks and release the owned resource.
void Functioneaeb90()
{
    for (unsigned i = 0; i < count_eaeb90; ++i)
        callbacks_eaeb90[i]();

    if (final_eaeb90)
        final_eaeb90();
    finish_eaeb90();
    if (owned_eaeb90)
        delete resource_eaeb90;
    active_eaeb90 = false;
}
