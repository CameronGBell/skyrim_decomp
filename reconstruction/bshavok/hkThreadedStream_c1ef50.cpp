// Source exposure: mixed (the pinned image listing; through hkMultiThreadCheck_aa9870.h, hkpCdBody_b3fce0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xc1ef50 hkThreadedStream::CreateSection
// CI hash: 0xc1ef50 ?CreateSection@hkThreadedStream@@QEAAXH@Z
// Adapted bodies: none
#include "hkThreadedStream_c1ef50.h"

// Makes the lock on first use; from then on the use by several threads is checked.
void hkThreadedStream::CreateSection(std::int32_t a_spinCount)
{
    if (!section) {
        section = new hkCriticalSection(a_spinCount);
        threadCheck.enableChecks();
    }
}
