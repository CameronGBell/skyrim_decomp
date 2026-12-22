// Source exposure: mixed (the pinned image listing; Objeb1100.h labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0x450470 (unmapped/support/Owner450470_450470): source copied, names replaced by placeholders.
// 0x450550 Owner450550::~Owner450550
// Adapted bodies: none.
// CI hash: 0x450550 ??1Owner450550@@UEAA@XZ
#include "Owner450550_450550.h"

// Clears the low two bits of the tagged word; the member is destroyed afterwards.
Owner450550::~Owner450550()
{
    link.bits &= ~static_cast<std::uintptr_t>(3);
}
