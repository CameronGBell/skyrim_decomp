// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0x200b40 (unmapped/support/Owner200b40_200b40): source copied, names replaced by placeholders; parts it does not use are left out.
// 0x505580 Owner505580::~Owner505580
// Adapted bodies: none.
// CI hash: 0x505580 ??1Owner505580@@QEAA@XZ
#include "Owner505580_505580.h"

// Resets the held reference, then destroys the held member.
Owner505580::~Owner505580()
{
    held.Reset();
}
