// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: reconstruction from the pinned image listing, stamped as a twin of 0x79a000 (unmapped/support/ScrapArray79a000); the merged leaves/BSScrapArrayDtor has destructors of the same pattern.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x11d5750 ScrapArray11d5750::~ScrapArray11d5750
// CI hash: 0x11d5750 ??1ScrapArray11d5750@@QEAA@XZ
// Adapted bodies: the compared body, from its twin 0x79a000 (unmapped/support/ScrapArray79a000)
#include "ScrapArray11d5750.h"

// Destroys the holder of every element, returns the storage to the scrap heap and empties the array.
ScrapArray11d5750::~ScrapArray11d5750()
{
    if (data) {
        Element11d5750* element = static_cast<Element11d5750*>(data);
        const std::uint32_t count = size;
        for (std::uint32_t i = 0; i < count; ++i) {
            element->~Element11d5750();
            ++element;
        }
        Free();
        size = 0;
    }
}
