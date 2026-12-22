// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0xd811e0 (unmapped/support/Ownerd811e0_d811e0): source copied, names replaced by placeholders.
// 0xdf2e40 Ownerdf2e40::Function
// Adapted bodies: none.
// CI hash: 0xdf2e40 ?Function@Ownerdf2e40@@UEBAPEAUPartdf2e40@@XZ
#include "Ownerdf2e40_df2e40.h"

// Returns the address of the part inside the held object, or null when nothing is held.
Partdf2e40* Ownerdf2e40::Function() const
{
    return held08 ? &held08->part10 : nullptr;
}
