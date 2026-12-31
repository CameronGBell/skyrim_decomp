// Source exposure: mixed (the pinned image listing; through hkReferencedObject_aac9a0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xafc0d0 TransitionList::~TransitionList
// CI hash: 0xafc0d0 ??1TransitionList@@QEAA@XZ
// Adapted bodies: none
#include "TransitionList_afc0d0.h"

// Takes every transition out, the last one first; then the members clean up after themselves.
TransitionList::~TransitionList()
{
    for (std::int32_t i = transitions._size - 1; i >= 0; i--) {
        Remove(nullptr, transitions._data[i]);
    }
}
