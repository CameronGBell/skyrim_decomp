// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xd3f8c0 Functiond3f8c0
// Adapted bodies: none.
#include "FreeFunction_d3f8c0.h"

// Drop three references in reverse order and return unused resources to the pool.
void Functiond3f8c0(Resource_d3f8c0* const resources[3])
{
    drop_d3f8c0(resources[2]);
    drop_d3f8c0(resources[1]);
    drop_d3f8c0(resources[0]);
}
