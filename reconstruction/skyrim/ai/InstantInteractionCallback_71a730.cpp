// Source exposure: mixed (CrashLogger PDB name; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x71a730 InstantInteractionCallback::InstantInteractionCallback
// CI hash: 0x71a730 ??0InstantInteractionCallback@@QEAA@PEAXAEBVBSFixedString@@@Z
// Adapted bodies: none
#include "InstantInteractionCallback_71a730.h"

// Keeps the two arguments for when the animation set calls back.
InstantInteractionCallback::InstantInteractionCallback(void* a_unk10, const BSFixedString& a_unk18) :
    unk10(a_unk10), unk18(a_unk18)
{
}
