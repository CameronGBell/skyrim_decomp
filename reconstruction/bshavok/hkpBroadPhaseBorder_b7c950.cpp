// Source exposure: mixed (the pinned image listing and its run-time type information; through the included header, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// 0xb7c950 hkpBroadPhaseBorder::~hkpBroadPhaseBorder
// CI hash: 0xb7c950 ??1hkpBroadPhaseBorder@@UEAA@XZ
// Adapted bodies: none
#include "hkpBroadPhaseBorder_b7c950.h"

// Lets the phantoms go.
hkpBroadPhaseBorder::~hkpBroadPhaseBorder()
{
    hkpPhantom** phantom = phantoms;
    for (std::size_t i = kNumPhantoms; i > 0; --i, ++phantom) {
        if (*phantom) {
            (*phantom)->removeReference();
            *phantom = nullptr;
        }
    }
}
