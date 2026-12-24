// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the merged leaves/BSScrapArrayDtor has destructors of the same pattern.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x79a000 ScrapArray79a000::~ScrapArray79a000
// CI hash: 0x79a000 ??1ScrapArray79a000@@QEAA@XZ
// Adapted bodies: none
#include "ScrapArray79a000.h"

// Destroys the string of every element, returns the storage to the scrap heap and empties the array.
ScrapArray79a000::~ScrapArray79a000()
{
    if (data) {
        Element79a000* element = static_cast<Element79a000*>(data);
        const std::uint32_t count = size;
        for (std::uint32_t i = 0; i < count; ++i) {
            element->~Element79a000();
            ++element;
        }
        Free();
        size = 0;
    }
}
