// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: reconstruction from the pinned image listing, stamped as a twin of 0x79a000 (unmapped/support/ScrapArray79a000); the merged leaves/BSScrapArrayDtor has destructors of the same pattern.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x14ae260 ScrapArray14ae260::~ScrapArray14ae260
// CI hash: 0x14ae260 ??1ScrapArray14ae260@@QEAA@XZ
// Adapted bodies: the compared body, from its twin 0x79a000 (unmapped/support/ScrapArray79a000)
#include "ScrapArray14ae260.h"

// Destroys the string of every element, returns the storage to the scrap heap and empties the array.
ScrapArray14ae260::~ScrapArray14ae260()
{
    if (data) {
        Element14ae260* element = static_cast<Element14ae260*>(data);
        const std::uint32_t count = size;
        for (std::uint32_t i = 0; i < count; ++i) {
            element->~Element14ae260();
            ++element;
        }
        Free();
        size = 0;
    }
}
