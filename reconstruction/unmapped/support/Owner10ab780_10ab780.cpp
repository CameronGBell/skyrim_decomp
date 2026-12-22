// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0x200b40 (unmapped/support/Owner200b40_200b40): source copied, names replaced by placeholders; parts it does not use are left out.
// 0x10ab780 Owner10ab780::~Owner10ab780
// Adapted bodies: none.
// CI hash: 0x10ab780 ??1Owner10ab780@@QEAA@XZ
#include "Owner10ab780_10ab780.h"

// Resets the held reference, then destroys the held member.
Owner10ab780::~Owner10ab780()
{
    held.Reset();
}
