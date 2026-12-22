// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function1324420, Range1324420, data, count, Initialize1324420: GUESS(low)
#pragma once

struct Range1324420 {
    void** data;
    unsigned long long count;
};

void Initialize1324420(void* destination, void* first, void* second, Range1324420 range, void* context);

void* Function1324420(void* destination, void* first, void* second, void* item, void* context);  // compared: 0x1324420
