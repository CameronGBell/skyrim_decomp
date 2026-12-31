// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x6bacb0 Function6bacb0
// CI hash: 0x6bacb0 ?Function6bacb0@@YAXPEAVOwner6bac80@@@Z
// Adapted bodies: none
#include "FreeFunction_6bacb0.h"

// Forgets the thread's object, then clears the part of the owner that holds the table.
void Function6bacb0(Owner6bac80* a_owner)
{
    g_object_tls_0x698 = nullptr;
    a_owner->unk08.Function6ba980();
}
