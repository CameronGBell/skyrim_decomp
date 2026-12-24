// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x20b1b0 Owner20b1b0::~Owner20b1b0
// CI hash: 0x20b1b0 ??1Owner20b1b0@@UEAA@XZ
// Adapted bodies: none.
#include "Owner20b1b0_20b1b0.h"

// guess: destructor; releases the object through the function pointer when the flag is set
Owner20b1b0::~Owner20b1b0()
{
    if (unk08 != 0) {
        g_release17ff5c8(this);
    }
}
