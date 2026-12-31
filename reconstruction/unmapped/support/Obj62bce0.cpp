// Source exposure: mixed (the pinned image listing; through BSTArray.h, CommonLibSSE-NG declarations).
// Code origin: written from the pinned image listing, from the twin 0xbc37c0 (unmapped/support/Ownerbc37c0_bc37c0)
// SPDX-License-Identifier: CC0-1.0
// 0x62bce0 Obj62bce0::~Obj62bce0
// CI hash: 0x62bce0 ??1Obj62bce0@@QEAA@XZ
// Adapted bodies: the compared body, from its twin 0xbc37c0 (unmapped/support/Ownerbc37c0_bc37c0)
#include "Obj62bce0.h"

// Releases both references of every element, returns the buffer to its heap and clears the count.
Obj62bce0::~Obj62bce0()
{
    if (data) {
        Element62bce0* const elements = static_cast<Element62bce0*>(data);
        const std::uint32_t count = size;
        for (std::uint32_t i = 0; i < count; ++i) {
            elements[i].~Element62bce0();
        }
        Free();
        size = 0;
    }
}
