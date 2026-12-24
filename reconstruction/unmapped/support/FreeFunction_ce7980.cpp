// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xce7980 Functionce7980::Functionce7980
// CI hash: 0xce7980 ??0Functionce7980@@QEAA@HPEBD@Z
// Adapted bodies: none.
#include "FreeFunction_ce7980.h"

// Initialize the buffer with its default, assign the value and publish the identifier.
Functionce7980::Functionce7980(int identifier, const char* value)
    : buffer{nullptr, 0}
{
    id = -1;
    initce7980(&buffer, g_defaultce7980, 0);
    assignce7980(&buffer, value, 0);
    id = identifier;
}
