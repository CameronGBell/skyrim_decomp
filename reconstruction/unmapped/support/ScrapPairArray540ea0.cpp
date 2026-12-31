// Source exposure: mixed (community source, through the included header; the pinned image listing).
// Code origin: adapted from the unit of this project named under Adapted bodies, checked against the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: the compared body, from its twin 0x603420 (unmapped/support/Obj603420.cpp)
// 0x540ea0 ScrapPairArray540ea0::~ScrapPairArray540ea0
// CI hash: 0x540ea0 ??1ScrapPairArray540ea0@@QEAA@XZ
#include "ScrapPairArray540ea0.h"

// Destroys the elements and gives the block back.
ScrapPairArray540ea0::~ScrapPairArray540ea0()
{
    ScrapPair540ea0* const items = static_cast<ScrapPair540ea0*>(data);
    if (items) {
        const std::uint32_t count = size;
        for (std::uint32_t i = 0; i < count; ++i) {
            items[i].~ScrapPair540ea0();
        }
        Free();
        size = 0;
    }
}
