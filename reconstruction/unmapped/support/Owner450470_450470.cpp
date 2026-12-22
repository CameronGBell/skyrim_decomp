// Source exposure: mixed (the pinned image listing; Objeb1100.h labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction written from the pinned image listing.
// 0x450470 Owner450470::~Owner450470
// Adapted bodies: none.
// CI hash: 0x450470 ??1Owner450470@@UEAA@XZ
#include "Owner450470_450470.h"

// Clears the low two bits of the tagged word; the member is destroyed afterwards.
Owner450470::~Owner450470()
{
    link.bits &= ~static_cast<std::uintptr_t>(3);
}
