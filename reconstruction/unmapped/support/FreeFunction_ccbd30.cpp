// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xccbd30 Functionccbd30
// Adapted bodies: none.
#include "FreeFunction_ccbd30.h"

// Send a request with the amount in the first component when a target exists.
void Functionccbd30(void* owner, void* target, unsigned short index, unsigned amount)
{
    if (target) {
        Handleccbd30 handle{};
        Vectorccbd30 vector{static_cast<float>(amount), 0, 0};
        Sendccbd30(owner, 51, 12, index, target, &handle, &vector);
        handle.value = nullptr;
    }
}
