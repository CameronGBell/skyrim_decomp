// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: reconstruction from the pinned image listing, stamped as a twin of 0x79a000 (unmapped/support/ScrapArray79a000); the merged leaves/BSScrapArrayDtor has destructors of the same pattern.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x8af190 ScrapArray8af190::~ScrapArray8af190
// CI hash: 0x8af190 ??1ScrapArray8af190@@QEAA@XZ
// Adapted bodies: the compared body, from its twin 0x79a000 (unmapped/support/ScrapArray79a000)
#include "ScrapArray8af190.h"

// Destroys the holder of every element, returns the storage to the scrap heap and empties the array.
ScrapArray8af190::~ScrapArray8af190()
{
    if (data) {
        Element8af190* element = static_cast<Element8af190*>(data);
        const std::uint32_t count = size;
        for (std::uint32_t i = 0; i < count; ++i) {
            element->~Element8af190();
            ++element;
        }
        Free();
        size = 0;
    }
}
