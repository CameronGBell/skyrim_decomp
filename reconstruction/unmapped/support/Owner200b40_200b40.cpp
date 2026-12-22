// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction written from the pinned image listing
// 0x200b40 Owner200b40::~Owner200b40
// Adapted bodies: none.
// CI hash: 0x200b40 ??1Owner200b40@@QEAA@XZ
#include "Owner200b40_200b40.h"

// Resets the held reference, then destroys the held member.
Owner200b40::~Owner200b40()
{
    held.Reset();
}
