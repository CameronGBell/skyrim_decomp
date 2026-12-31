// Source exposure: mixed (class names in the pinned image; community declarations through the included headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing. 0x17aecf0 is the teardown of the static `mover` in GetTeleportHelper.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xa228a0 GetTeleportHelper
// 0x17aecf0 `GetTeleportHelper'::`2'::`dynamic atexit destructor for 'mover''
// CI hash: 0x17aecf0 ??__Fmover@?1??GetTeleportHelper@@YAPEAVLatentPlayerMover@SkyrimScript@@XZ@YAXXZ
// Adapted bodies: none
#include "FreeFunction_a228a0.h"

// Returns the only object of the class, which is built on the first call.
SkyrimScript::LatentPlayerMover* GetTeleportHelper()
{
    static SkyrimScript::LatentPlayerMover mover;
    return &mover;
}
