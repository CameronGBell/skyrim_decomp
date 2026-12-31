// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1244f10 IndexSet1244f10::SetMode
// CI hash: 0x1244f10 ?SetMode@IndexSet1244f10@@QEAAXI@Z
// Adapted bodies: none
#include "IndexSet1244f10.h"

// Sets the two mode bits of the flags; the modes 0 and 1 have no items, so they drop the array.
void IndexSet1244f10::SetMode(std::uint32_t a_mode)
{
    if (a_mode <= kLastModeWithoutItems) {
        Clear();
    }
    flags &= ~kModeMask;
    flags |= a_mode;
}
