// Source exposure: mixed (pinned image listing; the counted base through the included NiPointer.h).
// Code origin: adapted from the merged twin 0x42a910 (unmapped/support/FreeFunction_42a910) and written from the pinned image listing.
// Adapted bodies: Function42a910 of unmapped/support/FreeFunction_42a910; NiRefObject::DecRefCount through the included header.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0xfca5c0 Owner_fca5c0::~Owner_fca5c0
// CI hash: 0xfca5c0 ??1Owner_fca5c0@@QEAA@XZ
// 0xfd7110 Owner_fd7110::~Owner_fd7110
// CI hash: 0xfd7110 ??1Owner_fd7110@@QEAA@XZ
#include "Owner_fca5c0.h"

// The items are the owner's and the table deletes none of them, so the owner deletes them; the table is then
// destroyed as a member.
Owner_fca5c0::~Owner_fca5c0()
{
    items.ClearItems();
}

// Deletes the items, which are the owner's; the table is then destroyed as a member.
Owner_fd7110::~Owner_fd7110()
{
    items.ClearItems();
}
