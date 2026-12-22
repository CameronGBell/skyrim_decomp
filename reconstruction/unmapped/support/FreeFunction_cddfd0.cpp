// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xcddfd0 Entry_cddfd0::~Entry_cddfd0
// CI hash: 0xcddfd0 ??1Entry_cddfd0@@QEAA@XZ
// Adapted bodies: none.
#include "FreeFunction_cddfd0.h"

// Release the stored value through the default pool unless it is a sentinel.
Entry_cddfd0::~Entry_cddfd0()
{
    const bool sentinel = (value == (g_sentinel_cddfd0 ^ 0x10)) | (value == g_sentinel_cddfd0);
    if (!sentinel) {
        release_cddfd0(getPool_cddfd0(getManager_cddfd0(), 0), value);
    }
}
